// rea decompile_all
// name: FUN_0026e410
// address: 0x26e410
// body: available
// range: 0x26e410-0x26e57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026e410(undefined4 param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  lVar12 = FUN_00265cfc(param_1,2);
  iVar7 = (int)((ulonglong)lVar12 >> 0x20);
  uVar3 = (uint)lVar12;
  lVar13 = FUN_00265cfc(param_1,3);
  iVar8 = (int)((ulonglong)lVar13 >> 0x20);
  uVar4 = (uint)lVar13;
  lVar14 = FUN_00265cfc(param_1,4);
  iVar9 = (int)((ulonglong)lVar14 >> 0x20);
  uVar5 = (uint)lVar14;
  iVar6 = FUN_0025a4b0(param_1,5);
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  else {
    iVar6 = 5;
  }
  FUN_0026e358(param_1,1);
  FUN_0026e358(param_1,iVar6,2);
  if ((int)((iVar8 - iVar7) - (uint)(uVar4 < uVar3)) < 0 ==
      (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)(uVar4 < uVar3)))) {
    if ((iVar7 < (int)(uint)(uVar3 == 0)) &&
       (iVar10 = (int)((ulonglong)(lVar12 + 0x7ffffffffffffffe) >> 0x20),
       bVar11 = (uint)(lVar12 + 0x7ffffffffffffffe) < uVar4,
       (int)((iVar10 - iVar8) - (uint)bVar11) < 0 !=
       (SBORROW4(iVar10,iVar8) != SBORROW4(iVar10 - iVar8,(uint)bVar11)))) {
      FUN_002650a4(param_1,3,"too many elements to move");
    }
    lVar13 = lVar13 - lVar12;
    iVar10 = 0x7fffffff - (int)((ulonglong)lVar13 >> 0x20);
    bVar11 = -(int)lVar13 - 1U < uVar5;
    if ((int)((iVar10 - iVar9) - (uint)bVar11) < 0 !=
        (SBORROW4(iVar10,iVar9) != SBORROW4(iVar10 - iVar9,(uint)bVar11))) {
      FUN_002650a4(param_1,4,"destination wrap around");
    }
    if (((int)((iVar7 - iVar9) - (uint)(uVar3 < uVar5)) < 0 ==
         (SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(uVar3 < uVar5))) ||
         (int)((iVar8 - iVar9) - (uint)(uVar4 < uVar5)) < 0 !=
         (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)(uVar4 < uVar5)))) ||
       ((iVar6 != 1 && (iVar7 = FUN_0025a5dc(param_1,1,iVar6), iVar7 == 0)))) {
      lVar1 = lVar12 + 1;
      lVar14 = lVar14 - lVar12;
      do {
        FUN_0025aa6c(param_1,1,(int)lVar12,(int)((ulonglong)lVar12 >> 0x20));
        lVar2 = lVar14 + lVar12;
        lVar12 = lVar12 + 1;
        FUN_0025acc4(param_1,iVar6,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
      } while (lVar13 + lVar1 != lVar12);
    }
    else {
      do {
        iVar7 = (int)lVar13;
        FUN_0025aa6c(param_1,1,(int)(lVar13 + lVar12),(int)((ulonglong)(lVar13 + lVar12) >> 0x20));
        lVar1 = lVar14 + lVar13;
        lVar2 = lVar13 + -1;
        lVar13 = lVar13 + -1;
        FUN_0025acc4(param_1,iVar6,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
      } while ((int)((ulonglong)lVar2 >> 0x20) != -1 || iVar7 != 0);
    }
  }
  FUN_0025a498(param_1,iVar6);
  return 1;
}

