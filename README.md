# Arkari Builds

English (UK) | [简体中文](README.zh-CN.md)

Manually build the Arkari Windows x64 toolchain.

## Start a build

1. Open [Actions → Build Arkari for Windows](https://github.com/SakuraFox-GC/Arkari-Builds/actions/workflows/build-windows.yml).
2. Click **Run workflow**, choose the parameters, then click the green **Run workflow** button to start the build.
3. Once the build finishes, download the toolchain and SHA256 checksum from the run’s **Artifacts**.

## Parameters

| Parameter | Default | Options / description |
| --- | --- | --- |
| `arkari_ref` | `llvm-23.x` | An Arkari branch, tag or commit. |
| `build_type` | `Release` | `Release` / `Debug`. |
| `build_lto` | `false` | `false`: standard build; `true`: also build the merged ThinLTO toolchain. |
| `parallel_jobs` | `0` | Compile jobs; `0` uses the runner’s CPU count, or enter a positive integer. |
| `parallel_link_jobs` | `0` | Link jobs; `0` adds no extra limit, or enter a positive integer. The overall job limit still applies. |
| `native_run_id` | Blank | ThinLTO only: reuse a run’s validated Native artefact with bootstrap files. `build_type` must match; its source revision is reused. Leave blank for a fresh build. |

Set the runner through the repository’s Actions variable `WINDOWS_RUNNER_IMAGE`; the default is `windows-2025-vs2026`.
