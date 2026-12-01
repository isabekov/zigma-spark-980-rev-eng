// rea decompile_all
// name: FUN_00038c54
// address: 0x38c54
// body: available
// range: 0x38c54-0x390e7 inclusive
// range: 0x390f8-0x393fd inclusive
// range: 0x3943e-0x39445 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39442 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00038c54(undefined4 *param_1,float *param_2,float *param_3,int *param_4,uint *param_5,
            undefined4 param_6,undefined4 *param_7,char param_8,undefined1 param_9,char param_10,
            char param_11)

{
  bool bVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  short *psVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  void *pvVar13;
  void *pvVar14;
  void *pvVar15;
  void *pvVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  void *local_9c;
  float *local_8c;
  float *local_88;
  float *local_84;
  short *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  float local_70;
  uint local_6c;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  param_4[1] = *param_4;
  uVar23 = *param_1;
  local_8c = (float *)0x0;
  local_88 = (float *)0x0;
  local_84 = (float *)0x0;
  if (param_10 != '\0') {
    fVar17 = (float)FUN_000a2ae0();
    local_74 = (undefined4 *)CONCAT22(local_74._2_2_,*(undefined2 *)((int)param_1 + 0x2a));
    FUN_0002d35c(((fVar17 / 2000.0) * 5.0) / 9.0,param_1 + 0xc,param_2,&local_74);
    FUN_00029c78(uVar23,param_1,param_2);
  }
  if (param_11 != '\0') {
    FUN_00029c78(uVar23,param_1,param_3);
  }
  fVar17 = (float)param_1[0xd];
  fVar18 = (float)*(undefined8 *)(param_1 + 0xe);
  fVar19 = (float)((ulonglong)*(undefined8 *)(param_1 + 0xe) >> 0x20);
  fVar20 = (float)VectorSignedToFloat((int)(fVar18 + fVar17 * *param_3),(byte)(in_fpscr >> 0x16) & 3
                                     );
  fVar18 = (float)VectorSignedToFloat((int)(fVar18 + fVar17 * (float)*(undefined8 *)param_2),
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar22 = (float)VectorSignedToFloat((int)(fVar19 + fVar17 * param_3[1]),
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (float)VectorSignedToFloat((int)(fVar19 + fVar17 * (float)((ulonglong)
                                                                      *(undefined8 *)param_2 >> 0x20
                                                                     )),(byte)(in_fpscr >> 0x16) & 3
                                     );
  printf("PP: (%d,%d) -> (%d,%d)\n",(int)(short)(int)fVar18,(int)(short)(int)fVar17,
         (int)(short)(int)fVar20,(int)(short)(int)fVar22);
  local_80 = (short *)0x0;
  local_7c = 0;
  local_74 = param_1 + 0x10;
  local_78 = 0;
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_70 = (float)((int)fVar18 & 0xffffU | (int)fVar17 << 0x10);
  local_58 = 0;
  local_6c = (int)fVar20 & 0xffffU | (int)fVar22 << 0x10;
  local_50 = (undefined4 *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_54 = 0x93;
  if (param_8 == '\0') {
    iVar5 = FUN_00037f78(&local_74,400,param_9);
  }
  else {
    iVar5 = FUN_00038610(&local_74);
  }
  FUN_0002f718(&local_80,&local_64);
  *param_7 = local_58;
  if (local_50 != (undefined4 *)0x0) {
    puVar8 = local_50;
    do {
      local_50 = (undefined4 *)puVar8[1];
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete__((void *)*puVar8);
      }
      operator_delete(puVar8,8);
      puVar8 = local_50;
    } while (local_50 != (undefined4 *)0x0);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  if (iVar5 == 0) {
    local_88 = local_8c;
    if (local_80 != (short *)0x0) {
      operator_delete(local_80);
    }
    puts("fail to compute path");
    uVar23 = 0xffffffff;
  }
  else {
    local_88 = local_8c;
    if (local_7c - (int)local_80 >> 2 != 0) {
      FUN_0002f62c(&local_8c);
      uVar7 = (int)local_88 - (int)local_8c >> 3;
      if (uVar7 != 0) {
        if (uVar7 < 9) {
          uVar6 = 0;
        }
        else {
          uVar6 = (uVar7 - 9 & 0xfffffff8) + 8;
          uVar10 = 0;
          psVar9 = local_80;
          pfVar11 = local_8c + 0x14;
          do {
            uVar10 = uVar10 + 8;
            fVar20 = (float)param_1[0xe];
            fVar21 = (float)param_1[0xc];
            fVar17 = (float)VectorSignedToFloat((int)psVar9[1],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(pfVar11);
            HintPreloadData(pfVar11 + 8);
            fVar19 = (float)VectorSignedToFloat((int)*psVar9,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(pfVar11 + 1);
            fVar18 = (float)VectorSignedToFloat((int)psVar9[3],(byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((int)psVar9[2],(byte)(in_fpscr >> 0x16) & 3);
            sVar3 = psVar9[5];
            pfVar11[-0x13] = ((fVar17 + 0.5) - (float)param_1[0xf]) * fVar21;
            pfVar11[-0x14] = ((fVar19 + 0.5) - fVar20) * fVar21;
            fVar19 = (float)param_1[0xe];
            fVar21 = (float)param_1[0xc];
            fVar17 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
            fVar20 = (float)VectorSignedToFloat((int)psVar9[4],(byte)(in_fpscr >> 0x16) & 3);
            sVar3 = psVar9[7];
            pfVar11[-0x11] = ((fVar18 + 0.5) - (float)param_1[0xf]) * fVar21;
            pfVar11[-0x12] = ((fVar22 + 0.5) - fVar19) * fVar21;
            fVar19 = (float)param_1[0xe];
            fVar21 = (float)param_1[0xc];
            fVar18 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((int)psVar9[6],(byte)(in_fpscr >> 0x16) & 3);
            pfVar11[-0xf] = ((fVar17 + 0.5) - (float)param_1[0xf]) * fVar21;
            pfVar11[-0x10] = ((fVar20 + 0.5) - fVar19) * fVar21;
            fVar17 = (float)param_1[0xe];
            fVar20 = (float)param_1[0xc];
            HintPreloadData(pfVar11 + 9);
            pfVar11[-0xd] = ((fVar18 + 0.5) - (float)param_1[0xf]) * fVar20;
            pfVar11[-0xe] = ((fVar22 + 0.5) - fVar17) * fVar20;
            fVar21 = (float)param_1[0xc];
            fVar20 = (float)param_1[0xe];
            fVar18 = (float)VectorSignedToFloat((int)psVar9[9],(byte)(in_fpscr >> 0x16) & 3);
            fVar19 = (float)VectorSignedToFloat((int)psVar9[8],(byte)(in_fpscr >> 0x16) & 3);
            sVar3 = psVar9[0xf];
            fVar17 = (float)VectorSignedToFloat((int)psVar9[0xb],(byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((int)psVar9[10],(byte)(in_fpscr >> 0x16) & 3);
            sVar4 = psVar9[0xd];
            pfVar11[-0xb] = ((fVar18 + 0.5) - (float)param_1[0xf]) * fVar21;
            pfVar11[-0xc] = ((fVar19 + 0.5) - fVar20) * fVar21;
            fVar19 = (float)param_1[0xe];
            fVar21 = (float)param_1[0xc];
            fVar18 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
            fVar20 = (float)VectorSignedToFloat((int)psVar9[0xc],(byte)(in_fpscr >> 0x16) & 3);
            pfVar11[-9] = ((fVar17 + 0.5) - (float)param_1[0xf]) * fVar21;
            pfVar11[-10] = ((fVar22 + 0.5) - fVar19) * fVar21;
            fVar19 = (float)param_1[0xe];
            fVar21 = (float)param_1[0xc];
            fVar17 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((int)psVar9[0xe],(byte)(in_fpscr >> 0x16) & 3);
            pfVar11[-7] = ((fVar18 + 0.5) - (float)param_1[0xf]) * fVar21;
            pfVar11[-8] = ((fVar20 + 0.5) - fVar19) * fVar21;
            fVar18 = (float)param_1[0xe];
            fVar20 = (float)param_1[0xc];
            pfVar11[-5] = ((fVar17 + 0.5) - (float)param_1[0xf]) * fVar20;
            pfVar11[-6] = ((fVar22 + 0.5) - fVar18) * fVar20;
            psVar9 = psVar9 + 0x10;
            pfVar11 = pfVar11 + 0x10;
          } while (uVar6 != uVar10);
        }
        psVar9 = local_80 + uVar6 * 2;
        pfVar11 = local_8c + uVar6 * 2;
        do {
          psVar2 = psVar9 + 1;
          fVar18 = (float)param_1[0xe];
          psVar9 = psVar9 + 2;
          fVar19 = (float)param_1[0xc];
          iVar5 = uVar6 * 2;
          uVar6 = uVar6 + 1;
          fVar17 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
          fVar20 = (float)VectorSignedToFloat((int)local_80[iVar5],(byte)(in_fpscr >> 0x16) & 3);
          pfVar11[1] = ((fVar17 + 0.5) - (float)param_1[0xf]) * fVar19;
          *pfVar11 = ((fVar20 + 0.5) - fVar18) * fVar19;
          pfVar11 = pfVar11 + 2;
        } while (uVar6 < uVar7);
      }
    }
    if (local_84 == local_88) {
      FUN_0002f564(&local_8c,param_3);
    }
    else {
      if (local_88 != (float *)0x0) {
        fVar17 = param_3[1];
        *local_88 = *param_3;
        local_88[1] = fVar17;
      }
      local_88 = local_88 + 2;
    }
    if (local_80 != (short *)0x0) {
      operator_delete(local_80);
    }
    uVar6 = *param_5;
    uVar10 = (int)local_88 - (int)local_8c >> 3;
    uVar7 = uVar10;
    if ((int)uVar6 < (int)uVar10) {
      uVar7 = uVar6;
    }
    *param_5 = uVar7;
    *(bool *)param_6 = (int)uVar6 < (int)uVar10 && uVar6 < uVar10;
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::reserve");
    }
    pvVar13 = (void *)*param_4;
    if ((uint)(param_4[2] - (int)pvVar13 >> 3) < uVar7) {
      pvVar15 = (void *)param_4[1];
      if (uVar7 == 0) {
        uVar7 = 0;
        local_9c = (void *)0x0;
        pvVar16 = pvVar13;
      }
      else {
        uVar7 = uVar7 << 3;
        local_9c = operator_new(uVar7);
        pvVar16 = (void *)*param_4;
      }
      if (pvVar13 != pvVar15) {
        iVar12 = (int)pvVar13 + 8;
        iVar5 = 0xc - iVar12;
        puVar8 = (undefined4 *)((int)local_9c + 4);
        pvVar14 = local_9c;
        do {
          if (pvVar14 != (void *)0x0) {
            uVar23 = *(undefined4 *)(iVar12 + -4);
            puVar8[-1] = *(undefined4 *)(iVar12 + -8);
            *puVar8 = uVar23;
            puVar8[-1] = *(undefined4 *)(iVar12 + -8);
            *(undefined4 *)((int)pvVar14 + 4) = *(undefined4 *)(iVar12 + -4);
          }
          puVar8 = puVar8 + 2;
          pvVar14 = (void *)((int)pvVar14 + 8);
          iVar12 = iVar12 + 8;
        } while ((undefined4 *)((int)pvVar15 + iVar5 + (int)local_9c) != puVar8);
      }
      if (pvVar16 != (void *)0x0) {
        operator_delete(pvVar16);
      }
      *param_4 = (int)local_9c;
      param_4[1] = ((int)pvVar15 - (int)pvVar13) + (int)local_9c;
      param_4[2] = (int)local_9c + uVar7;
    }
    fVar17 = (float)FUN_000a2ae0();
    uVar7 = *param_5;
    fVar17 = (fVar17 / 2000.0) * 0.5;
    if (0 < (int)uVar7) {
      iVar5 = 0;
      uVar6 = 1;
      do {
        while( true ) {
          local_74 = (undefined4 *)local_8c[iVar5 * 2];
          local_70 = (local_8c + iVar5 * 2)[1];
          if (iVar5 == 0) break;
LAB_00038f0a:
          if ((int)uVar6 < (int)uVar7) {
            fVar18 = (local_70 - param_3[1]) * (local_70 - param_3[1]) +
                     ((float)local_74 - *param_3) * ((float)local_74 - *param_3);
            if (fVar18 < 0.0) {
              sqrtf(fVar18);
            }
            if (SQRT(fVar18) < fVar17) {
              pfVar11 = (float *)param_4[1];
              if (pfVar11 == (float *)param_4[2]) {
                FUN_0002f564(param_4,param_3);
              }
              else {
                if (pfVar11 != (float *)0x0) {
                  fVar17 = param_3[1];
                  *pfVar11 = *param_3;
                  pfVar11[1] = fVar17;
                }
                param_4[1] = (int)(pfVar11 + 2);
              }
              *param_5 = uVar6;
              goto LAB_00038fee;
            }
          }
          pfVar11 = (float *)param_4[1];
          if (pfVar11 == (float *)param_4[2]) {
            FUN_0002f564(param_4,&local_74);
          }
          else {
            if (pfVar11 != (float *)0x0) {
              *pfVar11 = (float)local_74;
              pfVar11[1] = local_70;
            }
            param_4[1] = (int)(pfVar11 + 2);
          }
          uVar7 = *param_5;
          iVar5 = iVar5 + 1;
          bVar1 = (int)uVar7 <= (int)uVar6;
          uVar6 = uVar6 + 1;
          if (bVar1) goto LAB_00038fee;
        }
        fVar18 = (local_70 - param_2[1]) * (local_70 - param_2[1]) +
                 ((float)local_74 - *param_2) * ((float)local_74 - *param_2);
        if (fVar18 < 0.0) {
          sqrtf(fVar18);
        }
        if (fVar17 <= SQRT(fVar18)) {
          uVar7 = *param_5;
          goto LAB_00038f0a;
        }
        pfVar11 = (float *)param_4[1];
        if (pfVar11 == (float *)param_4[2]) {
          FUN_0002f564(param_4,param_2);
        }
        else {
          if (pfVar11 != (float *)0x0) {
            fVar18 = param_2[1];
            *pfVar11 = *param_2;
            pfVar11[1] = fVar18;
          }
          param_4[1] = (int)(pfVar11 + 2);
        }
        uVar7 = *param_5;
        iVar5 = 1;
        bVar1 = (int)uVar6 < (int)uVar7;
        uVar6 = uVar6 + 1;
      } while (bVar1);
    }
LAB_00038fee:
    printf("FoundP(%f, %f) to (%f, %f)",(double)*param_2,(double)param_2[1],(double)*param_3,
           (double)param_3[1]);
    uVar23 = 0;
  }
  if (local_8c != (float *)0x0) {
    operator_delete(local_8c);
  }
  return uVar23;
}

