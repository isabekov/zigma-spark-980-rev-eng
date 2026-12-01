// rea decompile_all
// name: FUN_000fdc90
// address: 0xfdc90
// body: available
// range: 0xfdc90-0xfe3f5 inclusive
// range: 0xfe40e-0xfe411 inclusive
// range: 0xfe41e-0xfe421 inclusive
// range: 0xfe42e-0xfe431 inclusive
// range: 0xfe46c-0xfe46f inclusive
// range: 0xfe47e-0xfe481 inclusive
// range: 0xfe490-0xfe493 inclusive
// range: 0xfe4a2-0xfe4a5 inclusive
// range: 0xfe4b4-0xfe4b7 inclusive
// range: 0xfe4c6-0xfe4c9 inclusive
// range: 0xfe4d6-0xfe4d9 inclusive
// range: 0xfe4e6-0xfe4e9 inclusive
// range: 0xfe4f6-0xfe4f9 inclusive
// range: 0xfe4fc-0xfe4ff inclusive
// range: 0xfe50c-0xfe50f inclusive
// range: 0xfe51c-0xfe51f inclusive
// range: 0xfe522-0xfe525 inclusive
// range: 0xfe528-0xfe52b inclusive
// range: 0xfe52e-0xfe531 inclusive
// range: 0xfe534-0xfe537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfe40e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe41e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe42e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe46c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe47e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe490 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfe4a2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_000fdc90(int param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  void *extraout_r0;
  void *extraout_r0_00;
  void *extraout_r0_01;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_5c;
  int local_58;
  int local_4c;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  void *local_34;
  int local_30;
  int local_2c;
  
  local_4c = *(int *)(param_1 + 0x78);
  iVar4 = param_2[1] - *param_2 >> 2;
  if (0 < iVar4 - local_4c) {
    pvVar2 = (void *)(local_4c * 4);
    iVar5 = (iVar4 - local_4c) + local_4c;
    local_58 = 0;
    pvVar3 = pvVar2;
    do {
      local_40 = (int *)0x0;
      local_3c = (int *)0x0;
      local_38 = 0;
      if (local_4c <= iVar4) {
        iVar15 = local_58 + (int)pvVar2;
        local_5c = local_4c;
        do {
          local_34 = (void *)0x0;
          uVar6 = iVar15 - local_58;
          local_30 = 0;
          iVar8 = *param_2;
          uVar10 = (int)uVar6 >> 2;
          local_2c = 0;
          if (uVar10 == 0) {
            pvVar3 = (void *)0x0;
          }
          if (uVar10 != 0) {
            if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar3 = operator_new(uVar6);
          }
          iVar13 = (int)pvVar3 + uVar6;
          local_34 = pvVar3;
          local_2c = iVar13;
          if (uVar10 != 0) {
            memmove(pvVar3,(void *)(iVar8 + local_58),uVar6);
          }
          iVar11 = *(int *)(param_1 + 0x8c);
          local_30 = iVar13;
          for (iVar8 = *(int *)(param_1 + 0x88); iVar8 != iVar11; iVar8 = iVar8 + 300) {
            iVar13 = FUN_00100ad4(iVar8,&local_34);
            if (iVar13 != 0) goto LAB_000fdd4c;
          }
          iVar8 = FUN_000fd8e4(param_1,&local_34,&local_40);
          if (iVar8 == 0) {
LAB_000fdd4c:
            pvVar3 = local_34;
            if (local_34 != (void *)0x0) {
              operator_delete(local_34);
              pvVar3 = extraout_r0;
            }
            break;
          }
          pvVar3 = local_34;
          if (local_34 != (void *)0x0) {
            operator_delete(local_34);
            pvVar3 = extraout_r0_01;
          }
          iVar15 = iVar15 + 4;
          local_5c = local_5c + 1;
        } while (local_5c <= iVar4);
        piVar1 = local_40;
        piVar12 = local_3c;
        if (local_40 != local_3c) {
          puVar9 = *(undefined4 **)(param_1 + 0x8c);
          if (puVar9 == *(undefined4 **)(param_1 + 0x90)) {
            pvVar3 = (void *)FUN_000fcc0c(param_1 + 0x88,local_40);
          }
          else {
            iVar15 = 0;
            if (puVar9 != (undefined4 *)0x0) {
              iVar15 = *local_40;
              iVar8 = local_40[1];
              *puVar9 = 0;
              puVar9[1] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[2] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              *puVar9 = pvVar3;
              puVar9[2] = uVar6 + (int)pvVar3;
              puVar9[1] = pvVar3;
              uVar6 = piVar1[1] - *piVar1;
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)*piVar1,uVar6);
              }
              iVar15 = piVar1[3];
              puVar9[1] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[4];
              puVar9[3] = 0;
              puVar9[4] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[5] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[3] = pvVar3;
              puVar9[5] = uVar6 + (int)pvVar3;
              puVar9[4] = pvVar3;
              uVar6 = piVar1[4] - piVar1[3];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[3],uVar6);
              }
              iVar8 = piVar1[7];
              iVar15 = piVar1[6];
              puVar9[4] = (int)pvVar3 + uVar6;
              puVar9[6] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[7] = 0;
              puVar9[8] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[6] = pvVar3;
              puVar9[8] = uVar6 + (int)pvVar3;
              puVar9[7] = pvVar3;
              uVar6 = piVar1[7] - piVar1[6];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[6],uVar6);
              }
              iVar15 = piVar1[9];
              puVar9[7] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[10];
              puVar9[9] = 0;
              puVar9[10] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0xb] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[9] = pvVar3;
              puVar9[0xb] = uVar6 + (int)pvVar3;
              puVar9[10] = pvVar3;
              uVar6 = piVar1[10] - piVar1[9];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[9],uVar6);
              }
              iVar15 = piVar1[0xc];
              puVar9[10] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0xd];
              puVar9[0xc] = 0;
              puVar9[0xd] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0xe] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0xc] = pvVar3;
              puVar9[0xe] = uVar6 + (int)pvVar3;
              puVar9[0xd] = pvVar3;
              uVar6 = piVar1[0xd] - piVar1[0xc];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0xc],uVar6);
              }
              iVar15 = piVar1[0xf];
              puVar9[0xd] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x10];
              puVar9[0xf] = 0;
              puVar9[0x10] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x11] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0xf] = pvVar3;
              puVar9[0x11] = uVar6 + (int)pvVar3;
              puVar9[0x10] = pvVar3;
              uVar6 = piVar1[0x10] - piVar1[0xf];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0xf],uVar6);
              }
              iVar15 = piVar1[0x12];
              puVar9[0x10] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x13];
              puVar9[0x12] = 0;
              puVar9[0x13] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x14] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x12] = pvVar3;
              puVar9[0x14] = uVar6 + (int)pvVar3;
              puVar9[0x13] = pvVar3;
              uVar6 = piVar1[0x13] - piVar1[0x12];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x12],uVar6);
              }
              iVar15 = piVar1[0x15];
              puVar9[0x13] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x16];
              puVar9[0x15] = 0;
              puVar9[0x16] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x17] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x15] = pvVar3;
              puVar9[0x17] = uVar6 + (int)pvVar3;
              puVar9[0x16] = pvVar3;
              uVar6 = piVar1[0x16] - piVar1[0x15];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x15],uVar6);
              }
              iVar15 = piVar1[0x18];
              iVar8 = piVar1[0x19];
              iVar13 = piVar1[0x1a];
              iVar11 = piVar1[0x1b];
              iVar14 = piVar1[0x22];
              puVar9[0x16] = (int)pvVar3 + uVar6;
              puVar9[0x18] = iVar15;
              puVar9[0x19] = iVar8;
              puVar9[0x1a] = iVar13;
              puVar9[0x1b] = iVar11;
              iVar15 = piVar1[0x1d];
              iVar8 = piVar1[0x1e];
              iVar13 = piVar1[0x1f];
              uVar6 = piVar1[0x23] - iVar14;
              puVar9[0x1c] = piVar1[0x1c];
              puVar9[0x1d] = iVar15;
              puVar9[0x1e] = iVar8;
              puVar9[0x1f] = iVar13;
              iVar15 = piVar1[0x21];
              puVar9[0x20] = piVar1[0x20];
              puVar9[0x21] = iVar15;
              puVar9[0x22] = 0;
              puVar9[0x23] = 0;
              puVar9[0x24] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x22] = pvVar3;
              puVar9[0x24] = (int)pvVar3 + uVar6;
              puVar9[0x23] = pvVar3;
              uVar6 = piVar1[0x23] - piVar1[0x22];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x22],uVar6);
              }
              iVar15 = piVar1[0x25];
              puVar9[0x23] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x26];
              puVar9[0x25] = 0;
              puVar9[0x26] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x27] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x25] = pvVar3;
              puVar9[0x27] = uVar6 + (int)pvVar3;
              puVar9[0x26] = pvVar3;
              uVar6 = piVar1[0x26] - piVar1[0x25];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x25],uVar6);
              }
              iVar15 = piVar1[0x28];
              puVar9[0x26] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x29];
              puVar9[0x28] = 0;
              puVar9[0x29] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x2a] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x28] = pvVar3;
              puVar9[0x2a] = uVar6 + (int)pvVar3;
              puVar9[0x29] = pvVar3;
              uVar6 = piVar1[0x29] - piVar1[0x28];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x28],uVar6);
              }
              iVar15 = piVar1[0x2b];
              puVar9[0x29] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x2c];
              puVar9[0x2b] = 0;
              puVar9[0x2c] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x2d] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x2b] = pvVar3;
              puVar9[0x2d] = uVar6 + (int)pvVar3;
              puVar9[0x2c] = pvVar3;
              uVar6 = piVar1[0x2c] - piVar1[0x2b];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x2b],uVar6);
              }
              iVar15 = piVar1[0x2e];
              puVar9[0x2c] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x2f];
              puVar9[0x2e] = 0;
              puVar9[0x2f] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x30] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x2e] = pvVar3;
              puVar9[0x30] = uVar6 + (int)pvVar3;
              puVar9[0x2f] = pvVar3;
              uVar6 = piVar1[0x2f] - piVar1[0x2e];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x2e],uVar6);
              }
              iVar15 = piVar1[0x31];
              puVar9[0x2f] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x32];
              puVar9[0x31] = 0;
              puVar9[0x32] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x33] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x31] = pvVar3;
              puVar9[0x33] = uVar6 + (int)pvVar3;
              puVar9[0x32] = pvVar3;
              uVar6 = piVar1[0x32] - piVar1[0x31];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x31],uVar6);
              }
              iVar15 = piVar1[0x34];
              puVar9[0x32] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x35];
              puVar9[0x34] = 0;
              puVar9[0x35] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x36] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x34] = pvVar3;
              puVar9[0x36] = uVar6 + (int)pvVar3;
              puVar9[0x35] = pvVar3;
              uVar6 = piVar1[0x35] - piVar1[0x34];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x34],uVar6);
              }
              iVar15 = piVar1[0x37];
              puVar9[0x35] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x38];
              puVar9[0x37] = 0;
              puVar9[0x38] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x39] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x37] = pvVar3;
              puVar9[0x39] = uVar6 + (int)pvVar3;
              puVar9[0x38] = pvVar3;
              uVar6 = piVar1[0x38] - piVar1[0x37];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x37],uVar6);
              }
              iVar15 = piVar1[0x3a];
              puVar9[0x38] = (int)pvVar3 + uVar6;
              iVar8 = piVar1[0x3b];
              puVar9[0x3a] = 0;
              puVar9[0x3b] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x3c] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x3a] = pvVar3;
              puVar9[0x3c] = uVar6 + (int)pvVar3;
              puVar9[0x3b] = pvVar3;
              uVar6 = piVar1[0x3b] - piVar1[0x3a];
              if (uVar6 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x3a],uVar6);
              }
              iVar8 = piVar1[0x3e];
              iVar15 = piVar1[0x3d];
              puVar9[0x3b] = (int)pvVar3 + uVar6;
              puVar9[0x3d] = 0;
              uVar6 = iVar8 - iVar15;
              puVar9[0x3e] = 0;
              puVar9[0x3f] = 0;
              pvVar3 = (void *)0x0;
              if ((int)uVar6 >> 4 != 0) {
                if (0xfffffff < (uint)((int)uVar6 >> 4)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar6);
              }
              puVar9[0x3d] = pvVar3;
              puVar9[0x3f] = uVar6 + (int)pvVar3;
              puVar9[0x3e] = pvVar3;
              uVar6 = piVar1[0x3e] - piVar1[0x3d];
              if (uVar6 >> 4 != 0) {
                pvVar3 = memmove(pvVar3,(void *)piVar1[0x3d],uVar6);
              }
              iVar15 = piVar1[0x43];
              iVar8 = piVar1[0x44];
              iVar13 = piVar1[0x40];
              puVar9[0x41] = piVar1[0x41];
              puVar9[0x3e] = (int)pvVar3 + uVar6;
              iVar11 = piVar1[0x42];
              puVar9[0x40] = iVar13;
              puVar9[0x42] = iVar11;
              puVar9[0x43] = iVar15;
              puVar9[0x44] = iVar8;
              iVar8 = piVar1[0x46];
              iVar15 = *(int *)(param_1 + 0x8c);
              puVar9[0x45] = piVar1[0x45];
              puVar9[0x46] = iVar8;
              pvVar3 = (void *)piVar1[0x47];
              iVar8 = piVar1[0x48];
              iVar13 = piVar1[0x49];
              iVar11 = piVar1[0x4a];
              puVar9[0x47] = pvVar3;
              puVar9[0x48] = iVar8;
              puVar9[0x49] = iVar13;
              puVar9[0x4a] = iVar11;
            }
            *(int *)(param_1 + 0x8c) = iVar15 + 300;
          }
          piVar1 = local_3c;
          piVar7 = local_40;
          piVar12 = local_3c;
          if (local_40 != local_3c) {
            do {
              piVar12 = piVar7 + 0x4b;
              pvVar3 = (void *)FUN_000ffaf8(piVar7);
              piVar7 = piVar12;
            } while (piVar12 != piVar1);
            piVar12 = local_40;
          }
        }
        if (piVar12 != (int *)0x0) {
          operator_delete(piVar12);
          pvVar3 = extraout_r0_00;
        }
      }
      local_58 = local_58 + 4;
      local_4c = local_4c + 1;
    } while (local_4c != iVar5);
  }
  return;
}

