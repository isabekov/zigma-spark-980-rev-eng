// rea decompile_all
// name: FUN_000a7b1c
// address: 0xa7b1c
// body: available
// range: 0xa7b1c-0xa7def inclusive
// range: 0xa7e08-0xa7e0b inclusive
// range: 0xa7e0e-0xa7e11 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa7e08 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa7e0e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000a7b1c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  void *pvVar12;
  void *pvVar13;
  size_t sVar14;
  float *pfVar15;
  undefined4 *puVar16;
  void *local_8c;
  void *local_84;
  float local_4c;
  float local_48 [9];
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  iVar4 = param_3[1];
  uVar1 = *param_3;
  iVar7 = param_3[2];
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = iVar4;
  *param_1 = uVar1;
  param_1[2] = iVar7;
  if (iVar4 == 0) {
    local_84 = (void *)0xc;
  }
  else {
    sVar14 = iVar4 * 0x10;
    local_84 = (void *)(sVar14 + 0xc);
    pvVar2 = malloc(sVar14);
    memcpy(pvVar2,param_3 + 3,sVar14);
    if (sVar14 == 0) {
      local_8c = (void *)0x0;
    }
    else {
      if (0xfffffff < (uint)((int)sVar14 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_8c = operator_new(sVar14);
    }
    pvVar12 = (void *)((int)local_8c + sVar14);
    if ((int)sVar14 >> 4 != 0) {
      memcpy(local_8c,pvVar2,sVar14);
    }
    if (pvVar12 != local_8c) {
      iVar4 = (int)local_8c + 0x30;
      do {
        while( true ) {
          local_48[0] = *(float *)(iVar4 + -0x30);
          local_48[1] = *(float *)(iVar4 + -0x2c);
          local_48[2] = *(float *)(iVar4 + -0x28);
          local_48[3] = *(float *)(iVar4 + -0x24);
          HintPreloadData(iVar4);
          local_4c = 4.2039e-45;
          printf("parse_from_buffer_v1_forbidden_lines:%d %f %f %f %f\r\n",3,(double)local_48[0],
                 (double)local_48[1],(double)local_48[2],(double)local_48[3]);
          pfVar15 = (float *)param_1[6];
          if (pfVar15 != (float *)param_1[7]) break;
          FUN_000a7750(param_1 + 5,&local_4c);
          pvVar13 = (void *)(iVar4 + -0x20);
          iVar4 = iVar4 + 0x10;
          if (pvVar12 == pvVar13) goto LAB_000a7dc0;
        }
        if (pfVar15 != (float *)0x0) {
          *pfVar15 = local_4c;
          pfVar15[1] = local_48[0];
          pfVar15[2] = local_48[1];
          pfVar15[3] = local_48[2];
          pfVar15[4] = local_48[3];
        }
        param_1[6] = pfVar15 + 5;
        pvVar13 = (void *)(iVar4 + -0x20);
        iVar4 = iVar4 + 0x10;
      } while (pvVar12 != pvVar13);
    }
LAB_000a7dc0:
    free(pvVar2);
    if (local_8c != (void *)0x0) {
      operator_delete(local_8c);
    }
    iVar7 = param_1[2];
  }
  if (iVar7 != 0) {
    sVar14 = iVar7 * 0x20;
    pvVar2 = malloc(sVar14);
    memcpy(pvVar2,(void *)((int)param_3 + (int)local_84),sVar14);
    if (sVar14 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      if (0x7ffffff < (uint)((int)sVar14 >> 5)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_84 = operator_new(sVar14);
    }
    if ((int)sVar14 >> 5 != 0) {
      memcpy(local_84,pvVar2,sVar14);
    }
    if ((void *)((int)local_84 + sVar14) != local_84) {
      iVar4 = (int)local_84 + 0x60;
      do {
        fVar3 = *(float *)(iVar4 + -0x60);
        fVar5 = *(float *)(iVar4 + -0x5c);
        fVar8 = *(float *)(iVar4 + -0x58);
        fVar10 = *(float *)(iVar4 + -0x54);
        HintPreloadData(iVar4);
        uVar1 = *(undefined4 *)(iVar4 + -0x50);
        uVar6 = *(undefined4 *)(iVar4 + -0x4c);
        uVar9 = *(undefined4 *)(iVar4 + -0x48);
        uVar11 = *(undefined4 *)(iVar4 + -0x44);
        memset(&local_4c,0,0x24);
        puVar16 = (undefined4 *)param_1[9];
        local_4c = 4.2039e-45;
        local_48[0] = fVar3;
        local_48[1] = fVar5;
        local_48[2] = fVar8;
        local_48[3] = fVar10;
        if (puVar16 == (undefined4 *)param_1[10]) {
          FUN_000a7a64(param_1 + 8,&local_4c);
        }
        else {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = 3;
            puVar16[1] = fVar3;
            puVar16[2] = fVar5;
            puVar16[3] = fVar8;
            puVar16[4] = fVar10;
            puVar16[5] = uVar1;
            puVar16[6] = uVar6;
            puVar16[7] = uVar9;
            puVar16[8] = uVar11;
          }
          param_1[9] = puVar16 + 9;
        }
        printf("parse_from_buffer_v1_forbidden_quads:%d ",(int)local_4c);
        pfVar15 = &local_4c;
        do {
          printf("%f %f ",(double)pfVar15[1],(double)pfVar15[2]);
          pfVar15 = pfVar15 + 2;
        } while (local_48 + 7 != pfVar15);
        puts("\r");
        pvVar12 = (void *)(iVar4 + -0x40);
        iVar4 = iVar4 + 0x20;
      } while ((void *)((int)local_84 + sVar14) != pvVar12);
    }
    free(pvVar2);
    if (local_84 != (void *)0x0) {
      operator_delete(local_84);
      return param_1;
    }
  }
  return param_1;
}

