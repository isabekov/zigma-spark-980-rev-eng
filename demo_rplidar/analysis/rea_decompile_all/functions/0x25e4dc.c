// rea decompile_all
// name: FUN_0025e4dc
// address: 0x25e4dc
// body: available
// range: 0x25e4dc-0x25e59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e4dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_lr;
  
  iVar7 = *(int *)(param_1 + 0x10);
  if (param_2 != 0) {
    *(undefined1 *)(iVar7 + 0x3e) = 1;
  }
  uVar4 = (uint)*(byte *)(iVar7 + 0x3d);
  iVar5 = iVar7;
  if (uVar4 < 2) {
    *(undefined1 *)(iVar7 + 0x3d) = 2;
    uVar3 = FUN_0025ddc4(param_1,iVar7 + 0x40,1,2,param_4);
    iVar5 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar7 + 0x44) = uVar3;
    uVar4 = (uint)*(byte *)(iVar5 + 0x3d);
  }
  if (uVar4 != 7) {
    do {
      FUN_0025df34(param_1);
    } while (-1 < (0x80 >> *(sbyte *)(iVar5 + 0x3d)) << 0x1f);
    iVar5 = *(int *)(param_1 + 0x10);
    uVar4 = (uint)*(byte *)(iVar5 + 0x3d);
  }
  if (-1 < (-0x81 >> uVar4) << 0x1f) {
    do {
      FUN_0025df34(param_1);
    } while (-1 < (-0x81 >> *(sbyte *)(iVar5 + 0x3d)) << 0x1f);
    iVar5 = *(int *)(param_1 + 0x10);
    uVar4 = (uint)*(byte *)(iVar5 + 0x3d);
  }
  if (uVar4 != 6) {
    do {
      FUN_0025df34(param_1);
    } while (-1 < (0x40 >> *(sbyte *)(iVar5 + 0x3d)) << 0x1f);
    iVar5 = *(int *)(param_1 + 0x10);
    uVar4 = (uint)*(byte *)(iVar5 + 0x3d);
  }
  if (uVar4 != 7) {
    do {
      FUN_0025df34(param_1);
    } while (-1 < (0x80 >> *(sbyte *)(iVar5 + 0x3d)) << 0x1f);
  }
  *(undefined1 *)(iVar7 + 0x3e) = 0;
  iVar6 = *(int *)(iVar7 + 0x70);
  lVar1 = (ulonglong)*(uint *)(iVar7 + 0x14) * 0x51eb851f;
  uVar4 = *(uint *)(iVar7 + 0x14) / 100;
  iVar2 = __aeabi_idiv(0x7fffffff,uVar4,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),unaff_r4,unaff_r5
                       ,unaff_r6,unaff_lr);
  iVar5 = iVar6;
  if (iVar6 < iVar2) {
    iVar5 = uVar4 * iVar6;
  }
  if (iVar2 <= iVar6) {
    iVar5 = 0x7fffffff;
  }
  FUN_00261010(iVar7,(*(int *)(iVar7 + 8) + *(int *)(iVar7 + 0xc)) - iVar5);
  return;
}

