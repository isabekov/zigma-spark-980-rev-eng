// rea decompile_all
// name: FUN_0025f6d0
// address: 0x25f6d0
// body: available
// range: 0x25f6d0-0x25f825 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25f7be to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f6d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  piVar9 = (int *)param_1[3];
  iVar8 = param_1[2];
  if ((*piVar9 != 0) && (*(char *)((int)piVar9 + 0xd) != '\0')) {
    uVar2 = FUN_00266900();
    FUN_00266984(param_1,uVar2,(char)piVar9[3]);
    FUN_00266948(param_1,uVar2);
  }
  if (*(char *)((int)piVar9 + 0xe) != '\0') {
    uVar2 = FUN_00261628(*(undefined4 *)(iVar8 + 0x34),"break");
    iVar11 = FUN_0025f0b8(iVar8 + 0x30,iVar8 + 0x34,*(int *)(iVar8 + 0x44) + 0x18,uVar2,0,
                          *(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x10));
    FUN_0025f4f8(iVar8,*(int *)(*(int *)(iVar8 + 0x44) + 0x18) + iVar11 * 0x10);
  }
  iVar11 = *piVar9;
  uVar6 = (uint)*(byte *)((int)param_1 + 0x2a);
  piVar10 = *(int **)(param_1[2] + 0x44);
  param_1[3] = iVar11;
  uVar3 = (uint)*(byte *)(piVar9 + 3);
  piVar10[1] = piVar10[1] - (uVar6 - uVar3);
  if (uVar3 < uVar6) {
    iVar14 = *piVar10;
    iVar13 = param_1[9];
    iVar12 = *(int *)(*param_1 + 0x3c);
    iVar1 = param_1[4];
    do {
      uVar7 = uVar6 - 1;
      uVar6 = uVar7 & 0xff;
      *(int *)(iVar12 + *(short *)(iVar14 + (uVar6 + iVar13) * 2) * 0xc + 8) = iVar1;
    } while (uVar3 < uVar6);
    *(char *)((int)param_1 + 0x2a) = (char)uVar7;
  }
  *(char *)(param_1 + 0xb) = (char)uVar6;
  iVar1 = *(int *)(iVar8 + 0x44);
  *(int *)(iVar1 + 0x1c) = piVar9[1];
  if (iVar11 == 0) {
    if (piVar9[2] < *(int *)(iVar1 + 0x10)) {
      iVar12 = piVar9[2] * 0x10;
      iVar11 = *(int *)(*(int *)(iVar1 + 0xc) + iVar12);
      if (*(char *)(iVar11 + 4) == '\x04') {
        if (*(char *)(iVar11 + 6) == '\0') {
          pcVar4 = "no visible label \'%s\' for <goto> at line %d";
        }
        else {
          pcVar4 = "<%s> at line %d not inside a loop";
        }
      }
      else {
        pcVar4 = "no visible label \'%s\' for <goto> at line %d";
      }
      uVar2 = FUN_0025ecc0(*(undefined4 *)(iVar8 + 0x34),pcVar4,iVar11 + 0x10,
                           *(undefined4 *)(iVar12 + *(int *)(iVar1 + 0xc) + 8));
      *(undefined4 *)(iVar8 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_00267924(iVar8,uVar2);
    }
  }
  else {
    iVar8 = piVar9[2];
    while (iVar8 < piVar10[4]) {
      while( true ) {
        bVar5 = *(byte *)(piVar9 + 3);
        iVar11 = piVar10[3] + iVar8 * 0x10;
        if (bVar5 < *(byte *)(iVar11 + 0xc)) {
          if (*(char *)((int)piVar9 + 0xd) != '\0') {
            FUN_00266984(param_1,*(undefined4 *)(iVar11 + 4));
            bVar5 = *(byte *)(piVar9 + 3);
          }
          *(byte *)(iVar11 + 0xc) = bVar5;
        }
        iVar11 = FUN_0025f534(param_1[2],iVar8);
        if (iVar11 != 0) break;
        iVar8 = iVar8 + 1;
        if (piVar10[4] <= iVar8) {
          return;
        }
      }
    }
  }
  return;
}

