# C 底座专项（2026-11-28 起）

规则：每题「三问一图」（见 `notes/_template.md`），无指针图不 commit；编译用
`bash ~/dsh_workstation/check.sh 源文件.c`（ASan 零告警零泄漏）。

**目录与台账（2026-12-05 定，`check.sh w5` 按这个核对）**：

- 代码：`c-base/lc<号>-<短名>/main.c`，例 `c-base/lc203-remove_elements/main.c`
- 台账：`notes/lc<号>.md`，四问「一图」必填
- 提交：`c-base: LC<号> <题名>`
- 进度：`bash ~/dsh_workstation/check.sh w5` 的「C 底座」段；下面勾选框只是备忘，以文件为准

## 链表 6 题（先做）

- [ ] 203 移除链表元素（dummy 头、prev、free）
- [ ] 206 反转链表（prev/curr/next 三指针）
- [ ] 21 合并两个有序链表（dummy + 双指针）
- [ ] 141 环形链表（快慢指针、判空）
- [ ] 19 删除倒数第 N 个（快慢间距、dummy）
- [ ] 876 链表中点（快慢指针、while(fast && fast->next)）

## 双指针 4 题

- [ ] 26 删除有序数组重复项
- [ ] 27 移除元素
- [ ] 283 移动零
- [ ] 344 反转字符串

## 解封条件

6 道链表题全部「白板默写 + 指针图 + ASan 零告警」后，才回到 DP/图论。
