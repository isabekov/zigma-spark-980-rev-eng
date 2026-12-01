// rea decompile_all
// name: FUN_0026c240
// address: 0x26c240
// body: available
// range: 0x26c240-0x26c30d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026c240(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint local_24 [2];
  
  iVar1 = FUN_00265be8(param_1,1,local_24);
  lVar7 = FUN_00265cfc(param_1,2);
  iVar5 = (int)((ulonglong)lVar7 >> 0x20);
  uVar2 = (uint)lVar7;
  if (lVar7 < 0) {
    if ((local_24[0] < -uVar2) ||
       (iVar4 = uVar2 + local_24[0] + 1,
       iVar5 = iVar5 + (uint)CARRY4(uVar2,local_24[0]) + (uint)(0xfffffffe < uVar2 + local_24[0]),
       lVar7 = CONCAT44(iVar5,iVar4), iVar5 < (int)(uint)(iVar4 == 0))) goto LAB_0026c2d8;
  }
  else if (iVar5 < (int)(uint)(uVar2 == 0)) {
LAB_0026c2d8:
    lVar7 = 1;
  }
  iVar5 = (int)((ulonglong)lVar7 >> 0x20);
  uVar3 = (uint)lVar7;
  uVar8 = FUN_00265d58(param_1,3,0xffffffff,0xffffffff);
  uVar2 = (uint)uVar8;
  if ((longlong)uVar8 < 0) {
    if (local_24[0] <= -uVar2 && -local_24[0] != uVar2) goto LAB_0026c2a8;
    uVar8 = CONCAT44((int)(uVar8 >> 0x20) + (uint)CARRY4(uVar2,local_24[0]) +
                     (uint)(0xfffffffe < uVar2 + local_24[0]),uVar2 + local_24[0] + 1);
  }
  iVar4 = (int)(uVar8 >> 0x20);
  bVar6 = local_24[0] < (uint)uVar8;
  if ((int)(-(uint)bVar6 - iVar4) < 0 != (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar6))) {
    uVar8 = (ulonglong)local_24[0];
  }
  iVar4 = (int)(uVar8 >> 0x20);
  uVar2 = (uint)uVar8;
  if ((int)((iVar4 - iVar5) - (uint)(uVar2 < uVar3)) < 0 ==
      (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar2 < uVar3)))) {
    FUN_0025a860(param_1,(uVar3 - 1) + iVar1,uVar2 + (1 - uVar3));
    return 1;
  }
LAB_0026c2a8:
  FUN_0025a8a4(param_1,"");
  return 1;
}

