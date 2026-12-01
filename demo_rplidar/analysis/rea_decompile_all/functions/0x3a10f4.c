// rea decompile_all
// name: FUN_003a10f4
// address: 0x3a10f4
// body: available
// range: 0x3a10f4-0x3a133b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a123c to 0x393eec FUN_00393eec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a124c to 0x393eec FUN_00393eec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a128a to 0x393eec FUN_00393eec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a12b0 to 0x393eec FUN_00393eec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1330 to 0x394f0c FUN_00394f0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1338 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a10f4(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x15 < 0)) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"duplicate");
    return;
  }
  pcVar17 = *(char **)(param_1 + 0x400);
  uVar14 = param_3 + 1;
  if (pcVar17 == (char *)0x0) {
LAB_003a1262:
    pcVar17 = (char *)FUN_00394d8c(param_1,uVar14);
    if (pcVar17 == (char *)0x0) {
      FUN_0039faa4(param_1,param_3);
      pcVar17 = "out of memory";
      goto LAB_003a1246;
    }
    *(char **)(param_1 + 0x400) = pcVar17;
    *(uint *)(param_1 + 0x404) = uVar14;
  }
  else if (*(uint *)(param_1 + 0x404) < uVar14) {
    *(undefined4 *)(param_1 + 0x400) = 0;
    *(undefined4 *)(param_1 + 0x404) = 0;
    FUN_00394f0c(param_1,pcVar17);
    goto LAB_003a1262;
  }
  FUN_0039f908(param_1,pcVar17,param_3);
  iVar11 = FUN_0039faa4(param_1,0);
  if (iVar11 != 0) {
    return;
  }
  pcVar17[param_3] = '\0';
  pcVar16 = pcVar17 + param_3;
  cVar10 = *pcVar17;
  pcVar1 = pcVar17;
  while (cVar10 != '\0') {
    pcVar1 = pcVar1 + 1;
    cVar10 = *pcVar1;
  }
  if (pcVar1 + 0xc < pcVar16) {
    uVar18 = (uint)(byte)pcVar1[9];
    uVar14 = (uint)(byte)pcVar1[10];
    if (((uVar14 == 2 || uVar18 != 0) && (uVar14 == 3 || 1 < uVar18 - 1)) &&
       (uVar14 == 4 || uVar18 != 3)) {
      bVar2 = pcVar1[1];
      bVar3 = pcVar1[2];
      bVar4 = pcVar1[3];
      bVar5 = pcVar1[4];
      bVar6 = pcVar1[5];
      bVar7 = pcVar1[6];
      bVar8 = pcVar1[7];
      bVar9 = pcVar1[8];
      if (3 < uVar18) {
        FUN_00393eec(param_1,"unrecognized equation type");
      }
      cVar10 = pcVar1[0xb];
      pcVar15 = pcVar1 + 0xb;
      while (cVar10 != '\0') {
        pcVar15 = pcVar15 + 1;
        cVar10 = *pcVar15;
      }
      iVar11 = FUN_00394ed4(param_1,uVar14 << 2);
      if (iVar11 != 0) {
        puVar19 = (undefined4 *)(iVar11 + -4);
        uVar13 = 0;
        if (uVar14 != 0) {
          do {
            pcVar12 = pcVar15 + 1;
            puVar19 = puVar19 + 1;
            *puVar19 = pcVar12;
            if (pcVar16 < pcVar12) {
LAB_003a1228:
              FUN_00394f0c(param_1,iVar11);
              FUN_00393eec(param_1,"invalid data");
              return;
            }
            if (pcVar15[1] != '\0') {
              pcVar15 = pcVar15 + 2;
              do {
                pcVar12 = pcVar15;
                if (pcVar12 == pcVar16 + 1) goto LAB_003a1228;
                pcVar15 = pcVar12 + 1;
              } while (*pcVar12 != '\0');
            }
            uVar13 = uVar13 + 1;
            pcVar15 = pcVar12;
          } while (uVar13 != uVar14);
        }
        FUN_003a3124(param_1,param_2,pcVar17,
                     (uint)bVar3 * 0x10000 + (uint)bVar2 * 0x1000000 + (uint)bVar5 +
                     (uint)bVar4 * 0x100,
                     (uint)bVar7 * 0x10000 + (uint)bVar6 * 0x1000000 + (uint)bVar9 +
                     (uint)bVar8 * 0x100,uVar18,uVar14,pcVar1 + 0xb,iVar11);
        FUN_00394f0c(param_1,iVar11);
        return;
      }
      pcVar17 = "out of memory";
    }
    else {
      pcVar17 = "invalid parameter count";
    }
  }
  else {
    pcVar17 = "invalid";
  }
LAB_003a1246:
  FUN_00393eec(param_1,pcVar17);
  return;
}

