
/* WARNING: Removing unreachable block (ram,0x0007ac04) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0007a8f8(int param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 != 0) {
LAB_0007af6a:
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  fVar12 = *(float *)(param_1 + 0x1148);
  fVar11 = *(float *)(param_1 + 0x114c);
  fVar13 = *(float *)(param_1 + 0x1150);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1e1c));
  if (iVar1 != 0) goto LAB_0007af6a;
  pfVar3 = (float *)(*(float **)(param_1 + 0x1e34));
  piVar5 = (int *)((int *)(param_1 + 0x1e34));
  pfVar7 = (float *)(*(float **)(param_1 + 0x1e38));
  iVar1 = (int)pfVar7 - (int)pfVar3;
  if (0 < iVar1 >> 5) {
    pfVar6 = (float *)(pfVar3 + (iVar1 >> 5) * 8);
    pfVar4 = (float *)(pfVar3 + 0x11);
    do {
      HintPreloadData(pfVar4);
      fVar8 = hypotf(pfVar4[-0x11] - fVar12,pfVar4[-0x10] - fVar11);
      fVar9 = FUN_000a2ae0();
      if ((fVar9 / 2000.0) * 3.0 < fVar8) goto LAB_0007aa54;
      HintPreloadData(pfVar3 + 0x13);
      fVar8 = hypotf(pfVar4[-0xf] - fVar12,pfVar4[-0xe] - fVar11);
      fVar9 = FUN_000a2ae0();
      if ((fVar9 / 2000.0) * 3.0 < fVar8) {
        pfVar3 = (float *)(pfVar3 + 2);
        goto LAB_0007aa54;
      }
      fVar8 = hypotf(pfVar4[-0xd] - fVar12,pfVar4[-0xc] - fVar11);
      fVar9 = FUN_000a2ae0();
      if ((fVar9 / 2000.0) * 3.0 < fVar8) {
        pfVar3 = (float *)(pfVar3 + 4);
        goto LAB_0007aa54;
      }
      fVar8 = hypotf(pfVar4[-0xb] - fVar12,pfVar4[-10] - fVar11);
      fVar9 = FUN_000a2ae0();
      if ((fVar9 / 2000.0) * 3.0 < fVar8) {
        pfVar3 = (float *)(pfVar3 + 6);
        goto LAB_0007aa54;
      }
      pfVar3 = (float *)(pfVar3 + 8);
      pfVar4 = (float *)(pfVar4 + 8);
    } while (pfVar6 != pfVar3);
    iVar1 = (int)pfVar7 - (int)pfVar6;
    pfVar3 = (float *)(pfVar6);
  }
  iVar1 = iVar1 >> 3;
  if (iVar1 == 2) {
LAB_0007aed6:
    fVar8 = hypotf(*pfVar3 - fVar12,pfVar3[1] - fVar11);
    fVar9 = FUN_000a2ae0();
    if (fVar8 <= (fVar9 / 2000.0) * 3.0) {
      pfVar3 = (float *)(pfVar3 + 2);
LAB_0007af0e:
      fVar8 = hypotf(*pfVar3 - fVar12,pfVar3[1] - fVar11);
      fVar9 = FUN_000a2ae0();
      if (fVar8 <= (fVar9 / 2000.0) * 3.0) goto LAB_0007ae9a;
    }
LAB_0007aa54:
    if (pfVar7 == pfVar3) goto LAB_0007ae9a;
    if (pfVar7 != pfVar3 + 2) {
      pfVar4 = (float *)(pfVar3 + 0xd);
      do {
        HintPreloadData(pfVar4);
        fVar8 = hypotf(pfVar4[-0xb] - fVar12,pfVar4[-10] - fVar11);
        fVar9 = FUN_000a2ae0();
        if (fVar8 <= (fVar9 / 2000.0) * 3.0) {
          fVar8 = pfVar4[-10];
          *pfVar3 = pfVar4[-0xb];
          pfVar3[1] = fVar8;
          pfVar3 = (float *)(pfVar3 + 2);
        }
        pfVar6 = (float *)(pfVar4 + -9);
        pfVar4 = (float *)(pfVar4 + 2);
      } while (pfVar7 != pfVar6);
    }
  }
  else {
    if (iVar1 == 3) {
      fVar8 = hypotf(*pfVar3 - fVar12,pfVar3[1] - fVar11);
      fVar9 = FUN_000a2ae0();
      if (fVar8 <= (fVar9 / 2000.0) * 3.0) {
        pfVar3 = (float *)(pfVar3 + 2);
        goto LAB_0007aed6;
      }
      goto LAB_0007aa54;
    }
    if (iVar1 == 1) goto LAB_0007af0e;
LAB_0007ae9a:
    pfVar3 = (float *)(pfVar7);
  }
  if (pfVar3 != *(float **)(param_1 + 0x1e38)) {
    *(float **)(param_1 + 0x1e38) = (float *)(pfVar3);
  }
  pvVar2 = (void *)(*(void **)(param_1 + 0x1e34));
  if (0x197 < (uint)((int)pfVar3 - (int)pvVar2)) {
    pfVar7 = (float *)((float *)((int)pvVar2 + 8));
    __dest = (void *)(pvVar2);
    do {
      if ((pfVar3 != pfVar7) && ((uint)((int)pfVar3 - (int)pfVar7) >> 3 != 0)) {
        __dest = (void *)(memmove(__dest,pfVar7,(int)pfVar3 - (int)pfVar7));
        pvVar2 = (void *)((void *)*piVar5);
        pfVar3 = (float *)(*(float **)(param_1 + 0x1e38));
      }
      pfVar3 = (float *)(pfVar3 + -2);
      *(float **)(param_1 + 0x1e38) = (float *)(pfVar3);
    } while (0x197 < (uint)((int)pfVar3 - (int)pvVar2));
  }
  fVar8 = FUN_000a2ae0();
  iVar1 = *param_2;
  fVar8 = fVar8 / 2000.0;
  if (iVar1 << 0x1b < 0) {
    fVar9 = fVar13;
    if (BITCAST(float, param_2[2]) != 0.0) {
      if (0.0 < BITCAST(float, param_2[2])) {
        fVar9 = fVar13 + 0.5235988;
      }
      else {
        fVar9 = fVar13 - 1.0471976;
      }
    }
    sincosf(fVar9,&local_4c,&local_50);
    iVar1 = *(int *)(param_1 + 0x1e38);
    local_48 = fVar12 + local_50 * fVar8;
    local_44 = fVar11 + local_4c * fVar8;
    if (*(int *)(param_1 + 0x1e34) == iVar1) {
LAB_0007ae76:
      FUN_0007a8d4((int *)(piVar5),(undefined4 *)(&local_48));
    }
    else {
      fVar10 = local_44 - *(float *)(iVar1 + -4);
      fVar9 = local_48 - *(float *)(iVar1 + -8);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      if (fVar9 < 0.0) {
        sqrtf(fVar9);
      }
      if (0.001 <= SQRT(fVar9)) goto LAB_0007ae76;
    }
    iVar1 = *param_2;
  }
  if (-1 < iVar1 << 0x18) goto LAB_0007abd4;
  iVar1 = param_2[3];
  if (iVar1 << 0x1e < 0) {
    sincosf(fVar13 + 0.34906587,&local_4c,&local_50);
    iVar1 = *(int *)(param_1 + 0x1e38);
    local_48 = fVar12 + local_50 * fVar8;
    local_44 = fVar11 + local_4c * fVar8;
    if (*(int *)(param_1 + 0x1e34) == iVar1) {
LAB_0007af52:
      FUN_0007a8d4((int *)(piVar5),(undefined4 *)(&local_48));
    }
    else {
      fVar10 = local_44 - *(float *)(iVar1 + -4);
      fVar9 = local_48 - *(float *)(iVar1 + -8);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      if (fVar9 < 0.0) {
        sqrtf(fVar9);
      }
      if (0.001 <= SQRT(fVar9)) goto LAB_0007af52;
    }
    iVar1 = param_2[3];
  }
  if (iVar1 << 0x1c < 0) {
    sincosf(fVar13 - 0.34906587,&local_4c,&local_50);
    iVar1 = *(int *)(param_1 + 0x1e38);
    local_48 = fVar12 + local_50 * fVar8;
    local_44 = fVar11 + local_4c * fVar8;
    if (*(int *)(param_1 + 0x1e34) == iVar1) {
LAB_0007af48:
      FUN_0007a8d4((int *)(piVar5),(undefined4 *)(&local_48));
    }
    else {
      fVar10 = local_44 - *(float *)(iVar1 + -4);
      fVar9 = local_48 - *(float *)(iVar1 + -8);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      if (fVar9 < 0.0) {
        sqrtf(fVar9);
      }
      if (0.001 <= SQRT(fVar9)) goto LAB_0007af48;
    }
    iVar1 = param_2[3];
  }
  if (iVar1 << 0x1f < 0) {
    sincosf(fVar13 + 1.2217306,&local_4c,&local_50);
    iVar1 = *(int *)(param_1 + 0x1e38);
    local_48 = fVar12 + local_50 * fVar8;
    local_44 = fVar11 + local_4c * fVar8;
    if (*(int *)(param_1 + 0x1e34) == iVar1) {
LAB_0007af5c:
      FUN_0007a8d4((int *)(piVar5),(undefined4 *)(&local_48));
    }
    else {
      fVar10 = local_44 - *(float *)(iVar1 + -4);
      fVar9 = local_48 - *(float *)(iVar1 + -8);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      if (fVar9 < 0.0) {
        sqrtf(fVar9);
      }
      if (0.001 <= SQRT(fVar9)) goto LAB_0007af5c;
    }
    iVar1 = param_2[3];
  }
  if (iVar1 << 0x1b < 0) {
    sincosf(fVar13 - 1.2217306,&local_4c,&local_50);
    iVar1 = *(int *)(param_1 + 0x1e38);
    local_48 = fVar12 + local_50 * fVar8;
    local_44 = fVar11 + local_4c * fVar8;
    if (*(int *)(param_1 + 0x1e34) != iVar1) {
      fVar11 = local_44 - *(float *)(iVar1 + -4);
      fVar12 = local_48 - *(float *)(iVar1 + -8);
      fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
      if (fVar11 < 0.0) {
        sqrtf(fVar11);
      }
      if (SQRT(fVar11) < 0.001) goto LAB_0007abd4;
    }
    FUN_0007a8d4((int *)(piVar5),(undefined4 *)(&local_48));
  }
LAB_0007abd4:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1e1c));
  return;
}

