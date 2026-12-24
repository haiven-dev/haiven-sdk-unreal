# Haiven SDK for Unreal Engine

The Haiven client as an Unreal Engine plugin. It signs a player in with
Haiven's game-login handoff, calls the Haiven HTTP API, and keeps an
authenticated `/v0/ws` session.

The plugin is beta (`0.1.0-preview.3`).

## Requirements

- Unreal Engine **5.8.2** (primary) or **5.6.1**, tested on Linux.
  Releases ship the plugin as source; it builds on the machine where that
  engine is installed. See
  [docs/engine-versions.md](docs/engine-versions.md).
- A game project that includes C++.
- The `WebSocketNetworking` plugin left disabled.

<!-- generated:handcoding -->

## Hand-code Haiven features

**Unreal:** [Set up and sign in](https://docs.haiven.gg/engines/unreal) · [Chat](https://docs.haiven.gg/engines/unreal/chat) · [Message of the Day](https://docs.haiven.gg/engines/unreal/motd) · [Entitlements](https://docs.haiven.gg/engines/unreal/entitlements) · [Realtime and sessions](https://docs.haiven.gg/engines/unreal/realtime) · [Analytics and telemetry](https://docs.haiven.gg/engines/unreal/analytics) · [Account linking and credentials](https://docs.haiven.gg/engines/unreal/identity) · [Rewards](https://docs.haiven.gg/engines/unreal/rewards) · [Player access](https://docs.haiven.gg/engines/unreal/player-access)

<!-- /generated:handcoding -->

## Install

Download `haiven-unreal-plugin-0.1.0-preview.3-source.zip`, the plugin source, from the
[Unreal SDK release](https://github.com/haiven-dev/haiven-sdk-unreal/releases/tag/v0.1.0-preview.3)
and extract the `Haiven` folder. The release includes `SHA256SUMS`. Files
ending in `-source` are source; everything else is a ready-to-use binary.
A release that carries a compiled plugin build lists it in `DOWNLOADS.md` as `haiven-unreal-plugin-<version>-<platform>.tar.gz`,
with its digest in `SHA256SUMS.binaries`; its `Haiven` folder installs the same
way, on the Unreal Engine version its extracted folder names.

To use the public source checkout, clone the release tag and copy the
`haiven-sdk-unreal/Haiven` folder.

```sh
git clone --depth 1 --branch v0.1.0-preview.3 https://github.com/haiven-dev/haiven-sdk-unreal.git
```

Place the `Haiven` directory in `Plugins` so your project contains this file.

```text
<YourProject>/Plugins/Haiven/Haiven.uplugin
```

Regenerate project files, compile, and confirm **Haiven** is enabled
under **Edit → Plugins**.

## Quick start

```cpp
UHaivenSubsystem* Haiven = GetGameInstance()->GetSubsystem<UHaivenSubsystem>();

// Or put these keys in Config/DefaultGame.ini under [/Script/Haiven.HaivenSettings]
// (environment, integration_id, redirect_uri, app_id): the subsystem reads them at start.
FHaivenClientOptions Client;
Client.Environment = TEXT("<from Studio>"); // keep the value from the Studio download at https://haiven.gg
Client.IntegrationId = TEXT("<public-integration-id>");
Client.RedirectUrl = TEXT("your-game://haiven/callback");
Client.AppId = TEXT("<app-id>");
FHaivenError ConfigError;
Haiven->TryConfigure(Client, ConfigError); // derives the REST, realtime, sign-in and exchange URLs

Haiven->OnGameLoginCompleted.AddDynamic(
    this, &UYourGameSubsystem::OnHaivenLogin);
Haiven->OnGameLoginFailed.AddDynamic(
    this, &UYourGameSubsystem::OnHaivenLoginFailed);

FHaivenGameLoginOptions Login; // empty fields come from the configuration

FString AuthorizationUrl;
FString Error;
if (!Haiven->BeginGameLogin(Login, AuthorizationUrl, Error))
{
    // Error is set. No browser was left on a partial login.
}
```

`OnHaivenLogin` and `OnHaivenLoginFailed` must be `UFUNCTION`s. Every failure
also carries an `FHaivenError` with its code and guidance (next step and docs
link), for example on `OnGameLoginFailedWithError`. Pass the
redirect to `HandleGameLoginCallback`, or use `BeginLoopbackGameLogin` on
desktop. After login, call the API with `Request` and open realtime with
`ConnectRealtime`. Revoking signs the player out of all games, not one game.

## Documentation

- [Usage](docs/usage.md) — configuration, login, credentials, REST,
  realtime, Blueprints, and the engine-free protocol core.
- [Engine versions](docs/engine-versions.md) — how one source tree
  builds on several Unreal Engine versions.
- [Development](docs/development.md) — headless checks, engine
  automation, and conformance.
- [Releases](docs/releases.md) — where releases are published, what
  they ship, and how versions are numbered.

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md). Issues:
<https://github.com/haiven-dev/haiven-sdk-unreal/issues>

## License

Copyright 2026 Haiven Inc. Haiven's source in this repository is
licensed under the Apache License, Version 2.0 (SPDX `Apache-2.0`). The
terms are in [LICENSE.md](LICENSE.md); the plugin directory carries the
same text at [Haiven/LICENSE.md](Haiven/LICENSE.md).

Unreal Engine is not part of that license and is not in this repository.
The engine, its tools, and Epic's sample games are covered by the
[Unreal Engine EULA](https://www.unrealengine.com/eula/unreal). This
plugin is Haiven source that calls Unreal Engine APIs.

<!-- features:start (generated by codegen/features.py; do not edit) -->

### Feature coverage

| Family | Unreal |
|---|:---:|
| Envelope | ~ |
| Session lifecycle | ~ |
| Request recovery | ✅ |
| Open vocabularies | ~ |
| REST | ○ |
| Game login handoff | ○ |
| P2P sessions | ○ |
| Credential lifecycle | ✅ |
| GUIDE | ✅ |
| Chat | ○ |
| API surface | ✅ |
| Product | ~ |
| Developer experience | ~ |

✅ shipped · `↑` inherited from the language SDK this target ships, proven only in that SDK's runner and not inside the engine · `~` partial · `—` absent · `○` not yet proven by any scenario · `⊘` not applicable. A family cell is ✅ only when every counted row is ✅, and `↑` when every counted row is ✅ or `↑`; `MAY` requirements and rows marked optional are not counted. Every row: the full Haiven SDK feature matrix.

<!-- features:end -->
