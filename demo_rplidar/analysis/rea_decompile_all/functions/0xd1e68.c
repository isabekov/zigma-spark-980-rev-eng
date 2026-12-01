// rea decompile_all
// name: FUN_000d1e68
// address: 0xd1e68
// body: available
// range: 0xd1e68-0xd2111 inclusive
// range: 0xd212a-0xd2135 inclusive
// range: 0xd213e-0xd2141 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd213e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000d1e68(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *__s;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_78;
  float local_74 [2];
  int local_6c;
  int **local_68;
  int *local_64;
  int *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  local_60 = (int *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  FUN_000cc424(&local_5c,&DAT_0048fcfc);
  uVar2 = DAT_0048fd00 - DAT_0048fcfc >> 3;
  if (uVar2 == 0) {
    local_60 = (int *)0x0;
  }
  else {
    if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __s = operator_new(uVar2 * 4);
    memset(__s,0,uVar2 * 4);
    piVar3 = __s + uVar2;
    iVar4 = DAT_0048fd00 - DAT_0048fcfc >> 3;
    if (__s != piVar3) {
      piVar10 = piVar3 + -7;
      bVar15 = __s + 1 <= piVar10;
      bVar14 = piVar10 == __s + 1;
      if (bVar15 && !bVar14) {
        bVar15 = (int *)0x1a < piVar3;
        bVar14 = piVar3 == (int *)0x1b;
      }
      if (bVar15 && !bVar14) {
        iVar6 = 0;
        piVar1 = __s;
        do {
          piVar5 = piVar1 + 8;
          piVar1[3] = iVar6 + 3;
          piVar13 = piVar1 + 9;
          iVar11 = iVar6 + 2;
          iVar9 = iVar6 + 5;
          iVar8 = iVar6 + 6;
          piVar1[1] = iVar6 + 1;
          iVar12 = iVar6 + 7;
          *piVar1 = iVar6;
          piVar1[4] = iVar6 + 4;
          iVar6 = iVar6 + 8;
          HintPreloadData(piVar1 + 0x28);
          piVar1[2] = iVar11;
          piVar1[5] = iVar9;
          piVar1[7] = iVar12;
          piVar1[6] = iVar8;
          piVar1 = piVar5;
        } while (piVar13 < piVar10);
      }
      else {
        iVar6 = 0;
        piVar5 = __s;
      }
      do {
        piVar10 = piVar5 + 1;
        *piVar5 = iVar6;
        iVar6 = iVar6 + 1;
        piVar5 = piVar10;
      } while (piVar10 != piVar3);
    }
    if (iVar4 < 1) {
      local_60 = (int *)0x0;
    }
    else {
      iVar6 = iVar4 + -1 >> 1;
      piVar3 = __s + iVar4;
      local_6c = 0;
      if (__s + iVar6 != piVar3 && __s != piVar3) {
        local_68 = &local_60;
        local_64 = &local_6c;
        FUN_000d0bc4(__s,__s + iVar6,piVar3,(0x1f - LZCOUNT(iVar4 * 4 >> 2)) * 2,local_68,local_64);
      }
      piVar3 = operator_new(0x10);
      *piVar3 = __s[iVar6];
      piVar3[3] = local_6c;
      piVar3[2] = 0;
      piVar3[1] = 0;
      iVar8 = FUN_000d0f94(&local_60,__s,iVar6,1);
      piVar3[1] = iVar8;
      iVar4 = FUN_000d0f94(&local_60,__s + iVar6 + 1,(iVar4 - iVar6) + -1,1);
      piVar3[2] = iVar4;
      local_60 = piVar3;
      if (__s == (int *)0x0) goto LAB_000d1fe8;
    }
    operator_delete(__s);
  }
LAB_000d1fe8:
  DAT_0048fcec = local_60;
  FUN_000cc424(&DAT_0048fcf0,&local_5c);
  FUN_000a2aa0();
  fVar23 = *(float *)(param_1 + 0x215c);
  fVar22 = *(float *)(param_1 + 0x2160);
  fVar19 = *(float *)(param_1 + 0x2164);
  iVar4 = 0;
  pfVar7 = (float *)&DAT_004a4d3c;
  do {
    fVar21 = *(float *)(param_1 + 0x2170);
    fVar20 = *(float *)(param_1 + 0x2174);
    fVar18 = (fVar21 + fVar20) * 0.5;
    fVar16 = (float)FUN_000a2aa0();
    sincosf(fVar19,local_74,&local_78);
    iVar4 = iVar4 + 1;
    fVar17 = *(float *)(param_1 + 0x2c);
    pfVar7[3] = fVar18;
    pfVar7[5] = fVar21;
    pfVar7[6] = fVar20;
    fVar23 = fVar23 + local_78 * fVar18 * fVar17;
    fVar22 = fVar22 + local_74[0] * fVar18 * fVar17;
    fVar16 = (fVar20 - fVar21) / (fVar16 / 1000.0);
    *pfVar7 = fVar23;
    pfVar7[1] = fVar22;
    fVar19 = fVar19 + fVar16 * fVar17;
    pfVar7[4] = fVar16;
    pfVar7[2] = fVar19;
    pfVar7 = pfVar7 + 7;
  } while (iVar4 != 0xf);
  fVar19 = (float)FUN_000a2ae0();
  iVar4 = DAT_0048fd00 - DAT_0048fcfc;
  fVar19 = fVar19 / 2000.0 + 0.02;
  *(float *)(param_1 + 0x24) = fVar19 * fVar19;
  bVar14 = false;
  if (iVar4 >> 3 != 0) {
    fVar19 = (float)FUN_000ccc1c(param_1,&DAT_004a4d3c,0xf);
    bVar14 = 100000.0 <= fVar19;
  }
  FUN_000cdc40(&local_60);
  return bVar14;
}

