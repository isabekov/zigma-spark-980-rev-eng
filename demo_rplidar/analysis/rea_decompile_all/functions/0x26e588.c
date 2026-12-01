// rea decompile_all
// name: FUN_0026e588
// address: 0x26e588
// body: available
// range: 0x26e588-0x26e64d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026e588(undefined4 param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  
  FUN_0026e358(param_1,1,7);
  lVar12 = FUN_00265db4(param_1,1);
  iVar7 = (int)((ulonglong)lVar12 >> 0x20);
  uVar5 = (uint)lVar12;
  lVar13 = FUN_00265d58(param_1,2,uVar5,iVar7);
  iVar8 = (int)((ulonglong)lVar13 >> 0x20);
  uVar6 = (uint)lVar13;
  if (lVar12 == lVar13) {
    FUN_0025aa6c(param_1,1,uVar5,iVar7);
    lVar1 = lVar12;
  }
  else {
    if ((iVar8 < (int)(uint)(uVar6 == 0)) ||
       (iVar9 = (int)((ulonglong)(lVar12 + 1) >> 0x20), bVar11 = (uint)(lVar12 + 1) < uVar6,
       (int)((iVar9 - iVar8) - (uint)bVar11) < 0 !=
       (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar11)))) {
      FUN_002650a4(param_1,1,"position out of bounds");
    }
    FUN_0025aa6c(param_1,1,uVar6,iVar8);
    lVar1 = lVar13;
    if ((int)((iVar8 - iVar7) - (uint)(uVar6 < uVar5)) < 0 !=
        (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)(uVar6 < uVar5)))) {
      do {
        uVar4 = (ulonglong)lVar13 >> 0x20;
        uVar10 = (undefined4)lVar13;
        lVar3 = lVar13 + 1;
        lVar2 = lVar13 + 1;
        lVar1 = lVar13 + 1;
        lVar13 = lVar13 + 1;
        FUN_0025aa6c(param_1,1,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
        FUN_0025acc4(param_1,1,uVar10,(int)uVar4);
      } while (lVar12 != lVar2);
    }
  }
  FUN_0025a824(param_1);
  FUN_0025acc4(param_1,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return 1;
}

