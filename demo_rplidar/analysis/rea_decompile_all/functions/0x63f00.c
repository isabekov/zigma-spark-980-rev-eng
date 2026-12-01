// rea decompile_all
// name: FUN_00063f00
// address: 0x63f00
// body: available
// range: 0x63f00-0x641d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x641d2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000641a0) */

void FUN_00063f00(int param_1,void *param_2,void *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  short *psVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  short asStack_e50 [360];
  float afStack_b80 [13];
  float local_b4c [347];
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  int local_5d4;
  undefined1 auStack_5d0 [720];
  undefined1 auStack_300 [724];
  
  if (param_5 + param_4 < 0x169) {
    memcpy(afStack_b80,(void *)((int)param_2 + param_4 * 4),param_5 << 2);
  }
  else {
    iVar4 = 0x168 - param_4;
    memcpy(afStack_b80,(void *)((int)param_2 + param_4 * 4),iVar4 * 4);
    if (0 < param_5 - iVar4) {
      memcpy(afStack_b80 + iVar4,param_2,(param_5 - iVar4) * 4);
    }
  }
  local_5dc = 0x5a8;
  local_5d4 = param_5;
  local_5e0 = 0x405c;
  if (*(char *)(param_1 + 0x110a) == '\0') {
    local_5d8 = 0xffffffff;
  }
  else {
    local_5d8 = 1;
  }
  if (0 < param_5) {
    if (param_5 < 0x11) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      psVar2 = asStack_e50 + 0xd;
      pfVar3 = local_b4c;
      do {
        iVar4 = iVar4 + 0x10;
        fVar5 = pfVar3[-0xc];
        fVar6 = pfVar3[-0xb];
        fVar7 = pfVar3[-10];
        fVar8 = pfVar3[-9];
        fVar9 = pfVar3[-8];
        fVar10 = pfVar3[-7];
        fVar11 = pfVar3[-6];
        fVar12 = pfVar3[-5];
        fVar13 = pfVar3[-4];
        fVar14 = pfVar3[-3];
        fVar15 = pfVar3[-2];
        fVar16 = pfVar3[-1];
        fVar17 = *pfVar3;
        fVar18 = pfVar3[1];
        HintPreloadData(pfVar3);
        HintPreloadData(pfVar3 + 8);
        psVar2[-0xd] = (ushort)(0.0 < pfVar3[-0xd] / 0.001) * (short)(int)(pfVar3[-0xd] / 0.001);
        psVar2[-0xc] = (ushort)(0.0 < fVar5 / 0.001) * (short)(int)(fVar5 / 0.001);
        psVar2[-0xb] = (ushort)(0.0 < fVar6 / 0.001) * (short)(int)(fVar6 / 0.001);
        psVar2[-10] = (ushort)(0.0 < fVar7 / 0.001) * (short)(int)(fVar7 / 0.001);
        psVar2[-9] = (ushort)(0.0 < fVar8 / 0.001) * (short)(int)(fVar8 / 0.001);
        psVar2[-8] = (ushort)(0.0 < fVar9 / 0.001) * (short)(int)(fVar9 / 0.001);
        psVar2[-7] = (ushort)(0.0 < fVar10 / 0.001) * (short)(int)(fVar10 / 0.001);
        psVar2[-6] = (ushort)(0.0 < fVar11 / 0.001) * (short)(int)(fVar11 / 0.001);
        psVar2[-5] = (ushort)(0.0 < fVar12 / 0.001) * (short)(int)(fVar12 / 0.001);
        psVar2[-4] = (ushort)(0.0 < fVar13 / 0.001) * (short)(int)(fVar13 / 0.001);
        psVar2[-3] = (ushort)(0.0 < fVar14 / 0.001) * (short)(int)(fVar14 / 0.001);
        psVar2[-2] = (ushort)(0.0 < fVar15 / 0.001) * (short)(int)(fVar15 / 0.001);
        HintPreloadData(psVar2);
        psVar2[-1] = (ushort)(0.0 < fVar16 / 0.001) * (short)(int)(fVar16 / 0.001);
        *psVar2 = (ushort)(0.0 < fVar17 / 0.001) * (short)(int)(fVar17 / 0.001);
        psVar2[1] = (ushort)(0.0 < fVar18 / 0.001) * (short)(int)(fVar18 / 0.001);
        psVar2[2] = (ushort)(0.0 < pfVar3[2] / 0.001) * (short)(int)(pfVar3[2] / 0.001);
        psVar2 = psVar2 + 0x10;
        pfVar3 = pfVar3 + 0x10;
      } while (iVar4 != (param_5 - 0x11U & 0xfffffff0) + 0x10);
    }
    pfVar3 = afStack_b80 + iVar4;
    psVar2 = asStack_e50 + iVar4 + -1;
    do {
      fVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar4 = iVar4 + 1;
      psVar2 = psVar2 + 1;
      *psVar2 = (ushort)(0.0 < fVar5 / 0.001) * (short)(int)(fVar5 / 0.001);
    } while (iVar4 < param_5);
  }
  memcpy(auStack_5d0,asStack_e50,param_5 << 1);
  memcpy(auStack_300,param_3,param_5 << 1);
  iVar4 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (iVar4 != 0) {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    FUN_000e0214(0,0,0x405c,&local_5e0,0x5b0,uVar1);
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

