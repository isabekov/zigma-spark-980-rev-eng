// rea decompile_all
// name: FUN_0026e1e4
// address: 0x26e1e4
// body: available
// range: 0x26e1e4-0x26e299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26e280 to 0x26506c FUN_0026506c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026e1e4(undefined4 param_1)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar10 = FUN_00265d58(param_1,2,1,0);
  iVar5 = (int)((ulonglong)lVar10 >> 0x20);
  uVar2 = (uint)lVar10;
  iVar3 = FUN_0025a4b0(param_1,3);
  if (iVar3 < 1) {
    lVar11 = FUN_00265db4(param_1,1);
  }
  else {
    lVar11 = FUN_00265cfc(param_1,3);
  }
  iVar3 = (int)((ulonglong)lVar11 >> 0x20);
  uVar8 = (uint)lVar11;
  if ((int)((iVar3 - iVar5) - (uint)(uVar8 < uVar2)) < 0 !=
      (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar8 < uVar2)))) {
    return 0;
  }
  bVar9 = iVar3 - iVar5 == (uint)(uVar8 < uVar2);
  if (iVar3 - iVar5 == (uint)(uVar8 < uVar2)) {
    bVar9 = uVar8 - uVar2 < 0x7fffffff;
  }
  if (bVar9) {
    iVar6 = (uVar8 - uVar2) + 1;
    iVar4 = FUN_0025a2e4(param_1,iVar6);
    if (iVar4 != 0) {
      if ((int)((iVar5 - iVar3) - (uint)(uVar2 < uVar8)) < 0 !=
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)(uVar2 < uVar8)))) {
        do {
          uVar1 = (ulonglong)lVar10 >> 0x20;
          uVar7 = (undefined4)lVar10;
          lVar10 = lVar10 + 1;
          FUN_0025aa6c(param_1,1,uVar7,(int)uVar1);
        } while (lVar11 != lVar10);
      }
      FUN_0025aa6c(param_1,1,uVar8,iVar3);
      return iVar6;
    }
  }
  iVar3 = FUN_0026506c(param_1,"too many results to unpack");
  return iVar3;
}

