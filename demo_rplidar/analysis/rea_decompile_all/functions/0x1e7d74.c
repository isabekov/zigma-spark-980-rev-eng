// rea decompile_all
// name: FUN_001e7d74
// address: 0x1e7d74
// body: available
// range: 0x1e7d74-0x1e7e11 inclusive
// range: 0x1e7e20-0x1e7e25 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e7d74(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined1 auStack_14 [8];
  
  FUN_001e7b34(auStack_14,param_1);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  uVar3 = param_5[1];
  *(undefined4 *)(param_1 + 0x30) = *param_5;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  *(undefined4 *)(param_1 + 0x28) = param_4;
  uVar6 = FUN_001e7fd2(param_1);
  uVar1 = (int)((ulonglong)uVar6 >> 0x20) - *(int *)(param_1 + 0x44);
  uVar2 = (uint)((uint)uVar6 < *(uint *)(param_1 + 0x40));
  bVar5 = uVar1 == uVar2;
  if (uVar1 == uVar2) {
    bVar5 = (uint)uVar6 - *(uint *)(param_1 + 0x40) < 0x3e9;
  }
  if (!bVar5) {
    FUN_001e7bf8("pose server unstable\n");
  }
  uVar6 = FUN_001e7fd2(param_1);
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  FUN_001e7b58(auStack_14);
  return;
}

