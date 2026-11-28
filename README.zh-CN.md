# Arkari Builds

[English (UK)](README.md) | 简体中文

手动构建 Arkari Windows x64 工具链。

## 开始构建

1. 打开 [Actions → Build Arkari for Windows](https://github.com/SakuraFox-GC/Arkari-Builds/actions/workflows/build-windows.yml)。
2. 点击 **Run workflow**，选择参数，再点击绿色的 **Run workflow** 开始构建。
3. 完成后，在该次运行的 **Artifacts** 下载工具链和 SHA256 校验值。

## 参数

| 参数 | 默认值 | 可选值 / 说明 |
| --- | --- | --- |
| `arkari_ref` | `llvm-23.x` | Arkari 的分支、tag 或 commit。 |
| `build_type` | `Release` | `Release` / `Debug`。 |
| `build_lto` | `false` | `false`：普通版；`true`：额外构建 ThinLTO 合并版。 |
| `parallel_jobs` | `0` | 编译并行数；`0` 使用 runner 的 CPU 数，或填正整数。 |
| `parallel_link_jobs` | `0` | 链接并行数；`0` 不额外限制，或填正整数；仍受总并行数限制。 |
| `native_run_id` | 留空 | 仅 ThinLTO 可用：复用含 bootstrap 的已验证 Native 产物所在运行 ID；`build_type` 须匹配，源码沿用该产物。留空重新构建。 |

Runner 通过仓库 Actions 变量 `WINDOWS_RUNNER_IMAGE` 配置，默认 `windows-2025-vs2026`。
