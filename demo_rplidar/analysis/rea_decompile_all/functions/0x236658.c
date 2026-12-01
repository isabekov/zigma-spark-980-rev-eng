// rea decompile_all
// name: FUN_00236658
// address: 0x236658
// body: available
// range: 0x236658-0x236abb inclusive
// range: 0x236ad0-0x236b83 inclusive
// range: 0x236b96-0x236b9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x236b9a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00236658(float param_1,float *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  float fVar4;
  float *pfVar5;
  float **ppfVar6;
  float **ppfVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  uint in_fpscr;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  double local_c0 [2];
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  float local_a0;
  float local_9c;
  int local_88;
  float **local_84;
  float *local_80;
  undefined4 local_7c;
  float *local_78;
  undefined4 local_74;
  long local_70;
  long local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float local_4c;
  
  local_84 = &local_58;
  local_58 = (float *)*param_2;
  local_54 = (float *)param_2[1];
  ppfVar7 = (float **)local_c0;
  local_50 = local_58;
  local_4c = (float)local_54;
  if ((float *)param_2[3] != (float *)param_2[4]) {
    pfVar5 = (float *)param_2[3];
    do {
      pfVar12 = (float *)*pfVar5;
      pfVar9 = pfVar5 + 3;
      in_fpscr = in_fpscr & 0xfffffff;
      if ((float)pfVar12 < (float)local_58) {
        local_58 = pfVar12;
      }
      fVar13 = pfVar5[1];
      if (fVar13 < (float)local_54) {
        local_54 = (float *)fVar13;
      }
      if ((float)local_50 < (float)pfVar12) {
        local_50 = pfVar12;
      }
      if (local_4c < fVar13) {
        local_4c = fVar13;
      }
      pfVar5 = pfVar9;
    } while ((float *)param_2[4] != pfVar9);
  }
  pfVar5 = (float *)param_2[6];
  while (pfVar5 != (float *)param_2[7]) {
    pfVar12 = (float *)*pfVar5;
    pfVar9 = pfVar5 + 3;
    if ((float)pfVar12 < (float)local_58) {
      local_58 = pfVar12;
    }
    fVar13 = pfVar5[1];
    if (fVar13 < (float)local_54) {
      local_54 = (float *)fVar13;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < local_4c) << 0x1f |
            (uint)(fVar13 == local_4c) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(local_4c)) << 0x1c;
    if ((float)local_50 < (float)pfVar12) {
      local_50 = pfVar12;
    }
    bVar2 = (byte)(uVar1 >> 0x18);
    pfVar5 = pfVar9;
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      local_4c = fVar13;
    }
  }
  local_78 = &local_68;
  local_60 = (float)local_58 - 1e-06;
  local_5c = (float)local_54 - 1e-06;
  local_68 = (float)local_50 + 1e-06;
  local_64 = local_4c + 1e-06;
  local_88 = param_5;
  local_80 = param_2;
  local_7c = param_4;
  local_74 = param_3;
  (**(code **)(*param_6 + 0xc))(param_6,&local_60,local_78);
  ppfVar6 = local_84;
  local_c0[0] = *(double *)(param_6 + 4) / 1000.0;
  fVar13 = (float)(param_6[0xc] * 1000);
  fVar10 = (float)(param_6[0xd] * 1000);
  local_b0 = param_6[8];
  iStack_ac = param_6[9];
  local_a8 = param_6[10];
  iStack_a4 = param_6[0xb];
  local_58 = (float *)0x0;
  local_54 = (float *)0x0;
  local_a0 = fVar13;
  local_9c = fVar10;
  uVar1 = in_fpscr & 0xfffffff | (uint)(local_c0[0] < 0.0) << 0x1f |
          (uint)(local_c0[0] == 0.0) << 0x1e;
  uVar11 = uVar1 | (uint)NAN(local_c0[0]) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) &&
     (local_60 = (float)FUN_00203b18(ppfVar7,local_84,"resolution_ > 0."), local_60 != 0.0)) {
    FUN_002524ca(ppfVar6,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                 ,0x2d,&local_60);
    FUN_0024ffcc(ppfVar6);
    goto LAB_00236b22;
  }
  dVar14 = (double)VectorSignedToFloat(fVar13,(byte)(uVar11 >> 0x16) & 3);
  local_58 = (float *)0x0;
  local_54 = (float *)0x0;
  uVar1 = uVar11 & 0xfffffff | (uint)(dVar14 < 0.0) << 0x1f | (uint)(dVar14 == 0.0) << 0x1e;
  uVar11 = uVar1 | (uint)NAN(dVar14) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  local_60 = fVar13;
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) goto LAB_00236b28;
  while( true ) {
    ppfVar6 = local_84;
    local_60 = fVar10;
    dVar14 = (double)VectorSignedToFloat(fVar10,(byte)(uVar11 >> 0x16) & 3);
    local_58 = (float *)0x0;
    local_54 = (float *)0x0;
    uVar1 = uVar11 & 0xfffffff | (uint)(dVar14 < 0.0) << 0x1f | (uint)(dVar14 == 0.0) << 0x1e;
    uVar11 = uVar1 | (uint)NAN(dVar14) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) break;
    local_68 = (float)FUN_00203b60(&local_60,local_84,"cell_limits.num_y_cells > 0.");
    if (local_68 == 0.0) break;
    FUN_002524ca(ppfVar6,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                 ,0x2f,local_78);
    FUN_0024ffcc(ppfVar6);
LAB_00236b22:
    while( true ) {
      FUN_002524ee(ppfVar6);
      ppfVar7 = ppfVar6;
LAB_00236b28:
      ppfVar6 = local_84;
      local_68 = (float)FUN_00203b60(&local_60,local_84,"cell_limits.num_x_cells > 0.");
      if (local_68 == 0.0) break;
      FUN_002524ca(ppfVar6,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2e,local_78);
      FUN_0024ffcc(ppfVar6);
    }
  }
  pfVar9 = local_80;
  fVar13 = *local_80;
  lVar3 = lround((*(double *)(ppfVar7 + 6) - (double)local_80[1]) / *(double *)ppfVar7 - 0.5);
  local_6c = lround((*(double *)(ppfVar7 + 4) - (double)fVar13) / *(double *)ppfVar7 - 0.5);
  fVar10 = *pfVar9;
  local_70 = lVar3;
  fVar13 = (float)lround((*(double *)(param_6 + 10) - (double)pfVar9[1]) / *(double *)(param_6 + 4)
                         - 0.5);
  local_64 = (float)lround((*(double *)(param_6 + 8) - (double)fVar10) / *(double *)(param_6 + 4) -
                           0.5);
  pfVar5 = (float *)pfVar9[3];
  pfVar12 = (float *)pfVar9[4];
  local_68 = fVar13;
  local_80 = pfVar9;
  iVar8 = (int)pfVar12 - (int)pfVar5 >> 2;
  local_58 = (float *)0x0;
  local_54 = (float *)0x0;
  local_50 = (float *)0x0;
  fVar13 = *pfVar9;
  fVar10 = pfVar9[1];
  if (0x1fffffff < (uint)(iVar8 * -0x55555555)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (iVar8 * -0x55555555 != 0) {
    pfVar5 = operator_new(iVar8 * 0x55555558);
    if (local_58 != (float *)0x0) {
      operator_delete(local_58);
    }
    local_58 = pfVar5;
    local_50 = pfVar5 + iVar8 * 0x15555556;
    local_54 = pfVar5;
    pfVar5 = (float *)local_80[3];
    pfVar12 = (float *)local_80[4];
  }
  local_58 = local_54;
  if (pfVar5 != pfVar12) {
    while( true ) {
      fVar15 = *pfVar5;
      fVar4 = (float)lround((*(double *)(ppfVar7 + 6) - (double)pfVar5[1]) / *(double *)ppfVar7 -
                            0.5);
      local_5c = (float)lround((*(double *)(ppfVar7 + 4) - (double)fVar15) / *(double *)ppfVar7 -
                               0.5);
      local_60 = fVar4;
      if (local_54 == local_50) {
        FUN_00236590(local_84,&local_60);
      }
      else {
        if (local_54 != (float *)0x0) {
          *local_54 = fVar4;
          local_54[1] = local_5c;
          *local_54 = fVar4;
          local_54[1] = local_5c;
        }
        local_54 = local_54 + 2;
      }
      if ((param_1 <= 0.1) || (fVar4 = hypotf(*pfVar5 - fVar13,pfVar5[1] - fVar10), fVar4 < param_1)
         ) {
        local_60 = (float)((int)local_54[-2] / 1000);
        local_5c = (float)((int)local_54[-1] / 1000);
        FUN_00207380(param_6,&local_60,local_74);
      }
      if (pfVar12 == pfVar5 + 3) break;
      pfVar5 = pfVar5 + 3;
    }
  }
  pfVar5 = local_54;
  if (local_88 != 0) {
    if (local_54 != local_58) {
      pfVar9 = local_58;
      do {
        FUN_00235e74(param_1,&local_70,pfVar9,local_7c,param_6,local_78);
        pfVar9 = pfVar9 + 2;
      } while (pfVar5 != pfVar9);
    }
    fVar13 = local_80[7];
    if (local_80[6] != fVar13) {
      iVar8 = (int)local_80[6] + 0x24;
      do {
        fVar4 = *(float *)(iVar8 + -0x24);
        HintPreloadData(iVar8);
        fVar10 = (float)lround((*(double *)(ppfVar7 + 6) - (double)*(float *)(iVar8 + -0x20)) /
                               *(double *)ppfVar7 - 0.5);
        local_5c = (float)lround((*(double *)(ppfVar7 + 4) - (double)fVar4) / *(double *)ppfVar7 -
                                 0.5);
        local_60 = fVar10;
        FUN_00235e74(param_1,&local_70,&local_60,local_7c,param_6,local_78);
        fVar10 = (float)(iVar8 + -0x18);
        iVar8 = iVar8 + 0xc;
      } while (fVar13 != fVar10);
    }
  }
  if (local_58 != (float *)0x0) {
    operator_delete(local_58);
  }
  return;
}

