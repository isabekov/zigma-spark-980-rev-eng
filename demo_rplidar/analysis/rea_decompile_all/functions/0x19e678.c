// rea decompile_all
// name: FUN_0019e678
// address: 0x19e678
// body: available
// range: 0x19e678-0x19e7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0019e678(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  
  *param_1 = param_2;
  param_1[2] = 8;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  pvVar4 = operator_new(0x20);
  param_1[1] = pvVar4;
  uVar7 = param_1[2] - 1 >> 1;
  pvVar8 = (void *)((int)pvVar4 + uVar7 * 4);
  pvVar5 = operator_new(0x200);
  *(void **)((int)pvVar4 + uVar7 * 4) = pvVar5;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[4] = pvVar5;
  param_1[8] = pvVar5;
  param_1[3] = pvVar5;
  param_1[7] = pvVar5;
  param_1[5] = (int)pvVar5 + 0x200;
  param_1[9] = (int)pvVar5 + 0x200;
  param_1[6] = pvVar8;
  param_1[10] = pvVar8;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0xb] = 0x39;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&DAT_004a590c), iVar6 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  uVar2 = DAT_004a5918;
  uVar1 = DAT_004a5914;
  param_1[0x1c] = DAT_004a5910;
  param_1[0x1d] = uVar1;
  uVar1 = DAT_004a591c;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar1;
  FUN_0019e274(param_1 + 0x1a);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&DAT_004a590c), iVar6 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a591c = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    __cxa_guard_release(&DAT_004a590c);
  }
  uVar3 = DAT_004a5918;
  uVar2 = DAT_004a5914;
  uVar1 = DAT_004a5910;
  param_1[0x33] = DAT_004a591c;
  param_1[0x31] = uVar2;
  param_1[0x32] = uVar3;
  param_1[0x30] = uVar1;
  FUN_0019e274(param_1 + 0x2e);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  FUN_0019e274(param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x11] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  return param_1;
}

