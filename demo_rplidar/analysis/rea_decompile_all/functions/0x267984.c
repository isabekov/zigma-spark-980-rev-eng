// rea decompile_all
// name: FUN_00267984
// address: 0x267984
// body: available
// range: 0x267984-0x267a91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x267a0c to 0x2675cc FUN_002675cc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00267984(uint *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  uVar8 = param_1[1];
  FUN_0026762c(param_1,*param_1);
  piVar1 = (int *)param_1[0xe];
  iVar5 = *piVar1;
  *piVar1 = iVar5 + -1;
  if (iVar5 == 0) {
    uVar3 = FUN_00264cc4();
  }
  else {
    pbVar6 = (byte *)piVar1[1];
    piVar1[1] = (int)(pbVar6 + 1);
    uVar3 = (uint)*pbVar6;
  }
  *param_1 = uVar3;
  if (uVar3 == 0xd || uVar3 == 10) {
    FUN_00267728(param_1);
    uVar3 = *param_1;
  }
LAB_002679b4:
  do {
    bVar9 = false;
    if (uVar3 == 10) goto LAB_002679d4;
    while (!bVar9 && 9 < (int)uVar3) {
      if (uVar3 == 0xd) goto LAB_002679d4;
      if (uVar3 != 0x5d) goto LAB_00267a10;
      iVar5 = FUN_0026767c(param_1);
      if (iVar5 == param_3) {
        FUN_0026762c(param_1,*param_1);
        piVar1 = (int *)param_1[0xe];
        iVar7 = *piVar1;
        *piVar1 = iVar7 + -1;
        if (iVar7 == 0) {
          uVar8 = FUN_00264cc4();
        }
        else {
          pbVar6 = (byte *)piVar1[1];
          piVar1[1] = (int)(pbVar6 + 1);
          uVar8 = (uint)*pbVar6;
        }
        *param_1 = uVar8;
        if (param_2 == (undefined4 *)0x0) {
          return;
        }
        uVar2 = FUN_0026792c(param_1,*(int *)param_1[0xf] + iVar5 + 2,
                             ((int *)param_1[0xf])[1] + (iVar5 + 2) * -2);
        *param_2 = uVar2;
        return;
      }
      while( true ) {
        uVar3 = *param_1;
        bVar9 = uVar3 == 10;
        if (!bVar9) break;
LAB_002679d4:
        FUN_0026762c(param_1,10);
        FUN_00267728(param_1);
        if (param_2 == (undefined4 *)0x0) {
          uVar3 = *param_1;
          *(undefined4 *)(param_1[0xf] + 4) = 0;
          goto LAB_002679b4;
        }
      }
    }
    if (uVar3 == 0xffffffff) {
      if (param_2 == (undefined4 *)0x0) {
        pcVar4 = "comment";
      }
      else {
        pcVar4 = "string";
      }
      uVar2 = FUN_0025ecc0(param_1[0xd],"unfinished long %s (starting at line %d)",pcVar4,uVar8);
                    /* WARNING: Subroutine does not return */
      FUN_002675cc(param_1,uVar2,0x121);
    }
LAB_00267a10:
    if (param_2 != (undefined4 *)0x0) {
      FUN_0026762c(param_1);
    }
    piVar1 = (int *)param_1[0xe];
    iVar5 = *piVar1;
    *piVar1 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar3 = FUN_00264cc4();
    }
    else {
      pbVar6 = (byte *)piVar1[1];
      piVar1[1] = (int)(pbVar6 + 1);
      uVar3 = (uint)*pbVar6;
    }
    *param_1 = uVar3;
  } while( true );
}

