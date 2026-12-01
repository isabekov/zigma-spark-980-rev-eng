// rea decompile_all
// name: FUN_0026e654
// address: 0x26e654
// body: available
// range: 0x26e654-0x26e70d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26e6fc to 0x26506c FUN_0026506c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026e654(undefined4 param_1)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  
  FUN_0026e358(param_1,1,7);
  lVar7 = FUN_00265db4(param_1,1);
  lVar7 = lVar7 + 1;
  uVar5 = (uint)lVar7;
  iVar6 = (int)((ulonglong)lVar7 >> 0x20);
  iVar2 = FUN_0025a3c0(param_1);
  lVar8 = lVar7;
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      uVar4 = FUN_0026506c(param_1,"wrong number of arguments to \'insert\'");
      return uVar4;
    }
    lVar8 = FUN_00265cfc(param_1,2);
    iVar2 = (int)((ulonglong)lVar8 >> 0x20);
    uVar3 = (uint)lVar8;
    if ((int)((iVar6 - iVar2) - (uint)(uVar5 < uVar3)) < 0 !=
        (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)(uVar5 < uVar3))) ||
        iVar2 < (int)(uint)(uVar3 == 0)) {
      FUN_002650a4(param_1,2,"position out of bounds");
    }
    if ((int)((iVar2 - iVar6) - (uint)(uVar3 < uVar5)) < 0 !=
        (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar3 < uVar5)))) {
      do {
        uVar1 = (ulonglong)lVar7 >> 0x20;
        uVar4 = (undefined4)lVar7;
        uVar5 = (uint)(lVar7 + -1);
        iVar6 = (int)((ulonglong)(lVar7 + -1) >> 0x20);
        lVar7 = lVar7 + -1;
        FUN_0025aa6c(param_1,1,uVar5,iVar6);
        FUN_0025acc4(param_1,1,uVar4,(int)uVar1);
      } while ((int)((iVar2 - iVar6) - (uint)(uVar3 < uVar5)) < 0 !=
               (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar3 < uVar5))));
    }
  }
  FUN_0025acc4(param_1,1,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20));
  return 0;
}

