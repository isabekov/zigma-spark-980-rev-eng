// rea decompile_all
// name: FUN_00148ba8
// address: 0x148ba8
// body: available
// range: 0x148ba8-0x149471 inclusive
// range: 0x1494b4-0x1494b7 inclusive
// range: 0x1494c4-0x1494c7 inclusive
// range: 0x1494d4-0x1494d7 inclusive
// range: 0x1494e4-0x1494e7 inclusive
// range: 0x1494f8-0x1494ff inclusive
// range: 0x14954a-0x14954d inclusive
// range: 0x149550-0x149553 inclusive
// range: 0x14955a-0x149563 inclusive
// range: 0x149574-0x149577 inclusive
// range: 0x14957a-0x14957d inclusive
// range: 0x149580-0x149583 inclusive
// range: 0x149586-0x149591 inclusive
// range: 0x149594-0x149597 inclusive
// range: 0x14959a-0x14959d inclusive
// range: 0x1495a0-0x1495a3 inclusive
// range: 0x1495a6-0x1495a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14946e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1494b4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1494c4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1494d4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1494e4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1494f8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1494fc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00148ba8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,void *param_6,undefined4 param_7,undefined4 *param_8)

{
  void *pvVar1;
  int *piVar2;
  void *__dest;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  undefined4 *local_624;
  int local_60c;
  int *local_608;
  int *local_604;
  undefined4 local_600;
  void *local_5fc;
  int local_5f8;
  int local_5f4;
  undefined4 *local_5f0;
  undefined4 *local_5ec;
  undefined4 *local_5e8;
  void *local_5e4;
  int *local_5e0;
  int *local_5dc;
  float local_5d8 [180];
  undefined1 auStack_308 [720];
  float fStack_38;
  
  memcpy(local_5d8,(void *)((int)param_6 + 0x2d0),0x2d0);
  memcpy(auStack_308,param_6,0x2d0);
  pfVar4 = local_5d8;
  do {
    pfVar5 = pfVar4 + 1;
    if (1.0 < *pfVar4) {
      *pfVar4 = 0.0;
    }
    pfVar4 = pfVar5;
  } while (pfVar5 != &fStack_38);
  local_608 = (int *)0x0;
  local_604 = (int *)0x0;
  local_600 = 0;
  local_5fc = (void *)0x0;
  local_5f8 = 0;
  local_5f4 = 0;
  local_5fc = operator_new(0x5a0);
  iVar12 = (int)local_5fc + 0x5a0;
  local_5f4 = iVar12;
  memcpy(local_5fc,local_5d8,0x5a0);
  local_5f8 = iVar12;
  iVar12 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 1));
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  FUN_000fbd10(*param_5,&local_5fc);
  FUN_000ff51c(*param_5,&local_608,1);
  pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 1));
  piVar2 = local_604;
  uVar7 = 0;
  local_5f0 = (undefined4 *)0x0;
  local_5ec = (undefined4 *)0x0;
  local_5e8 = (undefined4 *)0x0;
  piVar9 = local_608;
  if (local_608 == local_604) goto LAB_00149408;
LAB_00148cac:
  do {
    iVar12 = FUN_0014851c(param_1,param_2,param_3,param_4,param_5,local_5d8,piVar9,param_7);
    puVar8 = local_5ec;
    if (iVar12 != 0) {
      if (local_5ec != local_5e8) {
        puVar10 = (undefined4 *)0x0;
        if (local_5ec != (undefined4 *)0x0) {
          iVar12 = *piVar9;
          iVar16 = piVar9[1];
          *local_5ec = 0;
          local_5ec[1] = 0;
          uVar17 = iVar16 - iVar12;
          local_5ec[2] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          *puVar8 = pvVar1;
          puVar8[2] = uVar17 + (int)pvVar1;
          puVar8[1] = pvVar1;
          uVar17 = piVar9[1] - *piVar9;
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)*piVar9,uVar17);
          }
          puVar8[1] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[3];
          iVar16 = piVar9[4];
          puVar8[3] = 0;
          puVar8[4] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[5] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[3] = pvVar1;
          puVar8[5] = uVar17 + (int)pvVar1;
          puVar8[4] = pvVar1;
          uVar17 = piVar9[4] - piVar9[3];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[3],uVar17);
          }
          iVar16 = piVar9[7];
          iVar12 = piVar9[6];
          puVar8[4] = (int)pvVar1 + uVar17;
          puVar8[6] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[7] = 0;
          puVar8[8] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[6] = pvVar1;
          puVar8[8] = uVar17 + (int)pvVar1;
          puVar8[7] = pvVar1;
          uVar17 = piVar9[7] - piVar9[6];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[6],uVar17);
          }
          puVar8[7] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[9];
          iVar16 = piVar9[10];
          puVar8[9] = 0;
          puVar8[10] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0xb] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[9] = pvVar1;
          puVar8[0xb] = uVar17 + (int)pvVar1;
          puVar8[10] = pvVar1;
          uVar17 = piVar9[10] - piVar9[9];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[9],uVar17);
          }
          puVar8[10] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0xc];
          iVar16 = piVar9[0xd];
          puVar8[0xc] = 0;
          puVar8[0xd] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0xe] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0xc] = pvVar1;
          puVar8[0xe] = uVar17 + (int)pvVar1;
          puVar8[0xd] = pvVar1;
          uVar17 = piVar9[0xd] - piVar9[0xc];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0xc],uVar17);
          }
          puVar8[0xd] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0xf];
          iVar16 = piVar9[0x10];
          puVar8[0xf] = 0;
          puVar8[0x10] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x11] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0xf] = pvVar1;
          puVar8[0x11] = uVar17 + (int)pvVar1;
          puVar8[0x10] = pvVar1;
          uVar17 = piVar9[0x10] - piVar9[0xf];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0xf],uVar17);
          }
          puVar8[0x10] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x12];
          iVar16 = piVar9[0x13];
          puVar8[0x12] = 0;
          puVar8[0x13] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x14] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x12] = pvVar1;
          puVar8[0x14] = uVar17 + (int)pvVar1;
          puVar8[0x13] = pvVar1;
          uVar17 = piVar9[0x13] - piVar9[0x12];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x12],uVar17);
          }
          puVar8[0x13] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x15];
          iVar16 = piVar9[0x16];
          puVar8[0x15] = 0;
          puVar8[0x16] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x17] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x15] = pvVar1;
          puVar8[0x17] = uVar17 + (int)pvVar1;
          puVar8[0x16] = pvVar1;
          uVar17 = piVar9[0x16] - piVar9[0x15];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x15],uVar17);
          }
          iVar12 = piVar9[0x18];
          iVar16 = piVar9[0x19];
          iVar3 = piVar9[0x1a];
          iVar6 = piVar9[0x1b];
          puVar8[0x16] = (int)pvVar1 + uVar17;
          iVar20 = piVar9[0x23];
          iVar19 = piVar9[0x22];
          puVar8[0x18] = iVar12;
          puVar8[0x19] = iVar16;
          puVar8[0x1a] = iVar3;
          puVar8[0x1b] = iVar6;
          uVar17 = iVar20 - iVar19;
          iVar12 = piVar9[0x1d];
          iVar16 = piVar9[0x1e];
          iVar3 = piVar9[0x1f];
          puVar8[0x1c] = piVar9[0x1c];
          puVar8[0x1d] = iVar12;
          puVar8[0x1e] = iVar16;
          puVar8[0x1f] = iVar3;
          iVar12 = piVar9[0x21];
          puVar8[0x20] = piVar9[0x20];
          puVar8[0x21] = iVar12;
          puVar8[0x22] = 0;
          puVar8[0x23] = 0;
          puVar8[0x24] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x22] = pvVar1;
          puVar8[0x24] = (int)pvVar1 + uVar17;
          puVar8[0x23] = pvVar1;
          uVar17 = piVar9[0x23] - piVar9[0x22];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x22],uVar17);
          }
          puVar8[0x23] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x25];
          iVar16 = piVar9[0x26];
          puVar8[0x25] = 0;
          puVar8[0x26] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x27] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x25] = pvVar1;
          puVar8[0x27] = uVar17 + (int)pvVar1;
          puVar8[0x26] = pvVar1;
          uVar17 = piVar9[0x26] - piVar9[0x25];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x25],uVar17);
          }
          puVar8[0x26] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x28];
          iVar16 = piVar9[0x29];
          puVar8[0x28] = 0;
          puVar8[0x29] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x2a] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x28] = pvVar1;
          puVar8[0x2a] = uVar17 + (int)pvVar1;
          puVar8[0x29] = pvVar1;
          uVar17 = piVar9[0x29] - piVar9[0x28];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x28],uVar17);
          }
          puVar8[0x29] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x2b];
          iVar16 = piVar9[0x2c];
          puVar8[0x2b] = 0;
          puVar8[0x2c] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x2d] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x2b] = pvVar1;
          puVar8[0x2d] = uVar17 + (int)pvVar1;
          puVar8[0x2c] = pvVar1;
          uVar17 = piVar9[0x2c] - piVar9[0x2b];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x2b],uVar17);
          }
          puVar8[0x2c] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x2e];
          iVar16 = piVar9[0x2f];
          puVar8[0x2e] = 0;
          puVar8[0x2f] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x30] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x2e] = pvVar1;
          puVar8[0x30] = uVar17 + (int)pvVar1;
          puVar8[0x2f] = pvVar1;
          uVar17 = piVar9[0x2f] - piVar9[0x2e];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x2e],uVar17);
          }
          puVar8[0x2f] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x31];
          iVar16 = piVar9[0x32];
          puVar8[0x31] = 0;
          puVar8[0x32] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x33] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x31] = pvVar1;
          puVar8[0x33] = uVar17 + (int)pvVar1;
          puVar8[0x32] = pvVar1;
          uVar17 = piVar9[0x32] - piVar9[0x31];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x31],uVar17);
          }
          puVar8[0x32] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x34];
          iVar16 = piVar9[0x35];
          puVar8[0x34] = 0;
          puVar8[0x35] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x36] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x34] = pvVar1;
          puVar8[0x36] = uVar17 + (int)pvVar1;
          puVar8[0x35] = pvVar1;
          uVar17 = piVar9[0x35] - piVar9[0x34];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x34],uVar17);
          }
          puVar8[0x35] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x37];
          iVar16 = piVar9[0x38];
          puVar8[0x37] = 0;
          puVar8[0x38] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x39] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x37] = pvVar1;
          puVar8[0x39] = uVar17 + (int)pvVar1;
          puVar8[0x38] = pvVar1;
          uVar17 = piVar9[0x38] - piVar9[0x37];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x37],uVar17);
          }
          puVar8[0x38] = (int)pvVar1 + uVar17;
          iVar12 = piVar9[0x3a];
          iVar16 = piVar9[0x3b];
          puVar8[0x3a] = 0;
          puVar8[0x3b] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x3c] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x3a] = pvVar1;
          puVar8[0x3c] = uVar17 + (int)pvVar1;
          puVar8[0x3b] = pvVar1;
          uVar17 = piVar9[0x3b] - piVar9[0x3a];
          if (uVar17 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x3a],uVar17);
          }
          iVar16 = piVar9[0x3e];
          iVar12 = piVar9[0x3d];
          puVar8[0x3b] = (int)pvVar1 + uVar17;
          puVar8[0x3d] = 0;
          uVar17 = iVar16 - iVar12;
          puVar8[0x3e] = 0;
          puVar8[0x3f] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar17 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar17 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar17);
          }
          puVar8[0x3d] = pvVar1;
          puVar8[0x3f] = uVar17 + (int)pvVar1;
          puVar8[0x3e] = pvVar1;
          uVar17 = piVar9[0x3e] - piVar9[0x3d];
          if (uVar17 >> 4 != 0) {
            pvVar1 = memmove(pvVar1,(void *)piVar9[0x3d],uVar17);
          }
          iVar12 = piVar9[0x43];
          iVar16 = piVar9[0x44];
          puVar8[0x40] = piVar9[0x40];
          puVar8[0x3e] = (int)pvVar1 + uVar17;
          puVar8[0x41] = piVar9[0x41];
          puVar8[0x42] = piVar9[0x42];
          puVar8[0x43] = iVar12;
          puVar8[0x44] = iVar16;
          iVar12 = piVar9[0x46];
          puVar8[0x45] = piVar9[0x45];
          puVar8[0x46] = iVar12;
          iVar12 = piVar9[0x48];
          iVar16 = piVar9[0x49];
          iVar3 = piVar9[0x4a];
          puVar8[0x47] = piVar9[0x47];
          puVar8[0x48] = iVar12;
          puVar8[0x49] = iVar16;
          puVar8[0x4a] = iVar3;
          puVar10 = local_5ec;
        }
        local_5ec = puVar10 + 0x4b;
        piVar9 = piVar9 + 0x4b;
        if (piVar2 == piVar9) break;
        goto LAB_00148cac;
      }
      FUN_000fcc0c(&local_5f0,piVar9);
    }
    piVar9 = piVar9 + 0x4b;
  } while (piVar2 != piVar9);
  local_624 = local_5ec;
  if (local_5f0 == local_5ec) {
    uVar7 = 0;
  }
  else {
    puVar10 = (undefined4 *)*param_8;
    puVar8 = (undefined4 *)param_8[1];
    if (puVar10 == puVar8) {
      param_8[1] = puVar10;
    }
    else {
      puVar15 = puVar10;
      do {
        if ((void *)*puVar15 != (void *)0x0) {
          operator_delete((void *)*puVar15);
        }
        puVar15 = puVar15 + 3;
      } while (puVar8 != puVar15);
      param_8[1] = puVar10;
      local_624 = local_5ec;
      if (local_5f0 == local_5ec) {
        uVar7 = 1;
        goto LAB_00149400;
      }
    }
    puVar8 = local_5ec;
    puVar10 = local_5f0;
    do {
      local_5e4 = (void *)0x0;
      local_5e0 = (int *)0x0;
      local_5dc = (int *)0x0;
      piVar2 = (int *)FUN_000ffbbc(puVar10);
      puVar13 = (uint *)*piVar2;
      puVar18 = (uint *)piVar2[1];
      while (puVar14 = puVar13, puVar13 != puVar18) {
        while( true ) {
          puVar13 = puVar14 + 1;
          uVar17 = *puVar14;
          if (uVar17 < 0xb4) {
            local_60c = uVar17 + 0xb4;
          }
          else {
            local_60c = uVar17 - 0xb4;
          }
          if (local_5e0 != local_5dc) break;
          FUN_00148b2c(&local_5e4,&local_60c);
          puVar14 = puVar13;
          if (puVar18 == puVar13) goto LAB_0014935c;
        }
        if (local_5e0 != (int *)0x0) {
          *local_5e0 = local_60c;
        }
        local_5e0 = local_5e0 + 1;
      }
LAB_0014935c:
      puVar15 = (undefined4 *)param_8[1];
      if (puVar15 == (undefined4 *)param_8[2]) {
        FUN_00148960(param_8,&local_5e4);
        pvVar1 = local_5e4;
      }
      else {
        if (puVar15 == (undefined4 *)0x0) {
          iVar12 = 0;
          pvVar1 = local_5e4;
        }
        else {
          puVar15[2] = 0;
          puVar15[1] = 0;
          uVar17 = (int)local_5e0 - (int)local_5e4;
          *puVar15 = 0;
          __dest = (void *)0x0;
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            __dest = operator_new(uVar17);
          }
          pvVar1 = local_5e4;
          *puVar15 = __dest;
          puVar15[1] = __dest;
          puVar15[2] = (int)__dest + uVar17;
          uVar17 = (int)local_5e0 - (int)local_5e4;
          if (uVar17 >> 2 != 0) {
            __dest = memmove(__dest,local_5e4,uVar17);
          }
          puVar15[1] = (int)__dest + uVar17;
          iVar12 = param_8[1];
        }
        param_8[1] = iVar12 + 0xc;
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      puVar15 = local_5ec;
      puVar10 = puVar10 + 0x4b;
    } while (puVar8 != puVar10);
    local_624 = local_5f0;
    puVar8 = local_5f0;
    if (local_5f0 == local_5ec) {
      uVar7 = 1;
    }
    else {
      do {
        puVar10 = puVar8 + 0x4b;
        FUN_000ffaf8(puVar8);
        puVar8 = puVar10;
      } while (puVar10 != puVar15);
      uVar7 = 1;
      local_624 = local_5f0;
    }
  }
LAB_00149400:
  if (local_624 != (undefined4 *)0x0) {
    operator_delete(local_624);
  }
LAB_00149408:
  if (local_5fc != (void *)0x0) {
    operator_delete(local_5fc);
  }
  piVar2 = local_604;
  piVar9 = local_608;
  if (local_608 != local_604) {
    do {
      piVar11 = piVar9 + 0x4b;
      FUN_000ffaf8(piVar9);
      piVar9 = piVar11;
    } while (piVar2 != piVar11);
    piVar2 = local_608;
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return uVar7;
}

