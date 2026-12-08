# tools/ — 读书节组产出（2026-12-05 起停止）

读书任务已停止（`weeks.conf` 的 `reading=off`）：本目录不再作为周指标，
`tools/*.c` 不再进 `check.sh` 的扩展项。恢复只需把 `weeks.conf` 的 `reading=off` 改成 `on`。

下表只作历史保留：

| 周 | 文件 | 要求 |
|---|---|---|
| W2（欠账） | `arrstat.c` | 读 10 个数，输出 max / min / avg |
| W3 | `books.c` | 结构体数组 + 按价格排序 |
| W4 | `swap.c` | 指针交换 + 递归阶乘 |

~~每个 `.c` 必须能 `gcc` 编译并跑通；`check.sh` 的扩展项统计这里 `*.c` 的数量。~~
