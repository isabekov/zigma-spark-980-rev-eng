
int * FUN_000cd148(float param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 *__dest;
  void *__dest_00;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_84;
  float *local_80;
  float *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 *local_70;
  void *local_6c;
  int local_68;
  int local_64;
  void *local_60;
  void *local_5c;
  void *local_54;
  void *local_50;
  
  pfVar3 = (float *)((float *)*param_3);
  iVar2 = param_3[1];
  uVar7 = iVar2 - (int)pfVar3;
  uVar5 = (int)uVar7 >> 3;
  if (uVar5 < 3) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    __dest_00 = (void *)((void *)0x0);
    if (uVar5 != 0) {
      __dest_00 = (void *)(operator_new(uVar7));
    }
    *param_2 = (int)__dest_00;
    param_2[2] = (int)__dest_00 + uVar7;
    param_2[1] = (int)__dest_00;
    uVar5 = param_3[1] - *param_3;
    if (uVar5 >> 3 != 0) {
      __dest_00 = (void *)(memmove(__dest_00,(void *)*param_3,uVar5));
    }
    param_2[1] = (int)__dest_00 + uVar5;
    return (int *)(param_2);
  }
  local_84 = 0;
  local_80 = (float *)((float *)0x0);
  local_7c = (float *)((float *)0x0);
  if (uVar5 != 3) {
    fVar17 = hypotf(*pfVar3 - pfVar3[(uVar5 - 1) * 2],pfVar3[1] - (pfVar3 + (uVar5 - 1) * 2)[1]);
    if (0.05 <= fVar17) {
      iVar2 = param_3[1];
      pfVar3 = (float *)((float *)*param_3);
      uVar7 = iVar2 - (int)pfVar3;
    }
    else {
      pfVar3 = (float *)((float *)*param_3);
      iVar2 = param_3[1] + -8;
      uVar7 = iVar2 - (int)pfVar3;
      param_3[1] = iVar2;
    }
    uVar5 = (int)uVar7 >> 3;
    if ((int)uVar5 < 3) {
      iVar9 = 0;
      fVar17 = 0.0;
      goto LAB_000cd20e;
    }
  }
  fVar17 = 0.0;
  iVar4 = 1;
  iVar9 = 0;
  do {
    fVar11 = pfVar3[1];
    fVar12 = *pfVar3;
    fVar13 = (pfVar3 + iVar4 * 2)[1];
    fVar16 = pfVar3[iVar4 * 2];
    fVar14 = (pfVar3 + (uVar5 - 1) * 2)[1] - fVar11;
    fVar15 = pfVar3[(uVar5 - 1) * 2] - fVar12;
    fVar10 = fVar14 * fVar14 + fVar15 * fVar15;
    if (fVar10 < 0.0) {
      sqrtf(fVar10);
      iVar2 = param_3[1];
      pfVar3 = (float *)((float *)*param_3);
      uVar7 = iVar2 - (int)pfVar3;
    }
    uVar5 = (int)uVar7 >> 3;
    fVar10 = ABS(((fVar16 - fVar12) * fVar14 - (fVar13 - fVar11) * fVar15) / SQRT(fVar10));
    if (fVar17 < fVar10) {
      fVar17 = fVar10;
      iVar9 = iVar4;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < (int)(uVar5 - 1));
LAB_000cd20e:
  if (fVar17 <= param_1) {
    if (local_80 == local_7c) {
      FUN_000ccf14((int *)(&local_84),(undefined4 *)(pfVar3));
      pfVar3 = (float *)((float *)*param_3);
      iVar2 = param_3[1];
    }
    else {
      if (local_80 != (float *)0x0) {
        fVar17 = pfVar3[1];
        *local_80 = *pfVar3;
        local_80[1] = fVar17;
      }
      local_80 = (float *)(local_80 + 2);
    }
    pfVar3 = (float *)((float *)(((iVar2 - (int)pfVar3 & 0xfffffff8U) - 8) + (int)pfVar3));
    if (local_80 == local_7c) {
      FUN_000ccf14((int *)(&local_84),(undefined4 *)(pfVar3));
    }
    else {
      if (local_80 != (float *)0x0) {
        fVar17 = pfVar3[1];
        *local_80 = *pfVar3;
        local_80[1] = fVar17;
      }
      local_80 = (float *)(local_80 + 2);
    }
  }
  else {
    local_78 = (undefined1 *)((undefined1 *)0x0);
    uVar5 = iVar9 * 8 + 8;
    local_74 = (undefined1 *)((undefined1 *)0x0);
    puVar1 = (undefined1 *)((undefined1 *)((int)uVar5 >> 3));
    local_70 = (undefined1 *)((undefined1 *)0x0);
    __dest = (undefined1 *)(puVar1);
    pfVar8 = (float *)(pfVar3);
    if (uVar5 != 0) {
      if (&DAT_1fffffff < puVar1) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest = (undefined1 *)(operator_new(uVar5));
      pfVar8 = (float *)((float *)*param_3);
      iVar2 = param_3[1];
    }
    puVar6 = (undefined1 *)(__dest + uVar5);
    local_78 = (undefined1 *)(__dest);
    local_70 = (undefined1 *)(puVar6);
    if (puVar1 != (undefined1 *)0x0) {
      memmove(__dest,pfVar3,uVar5);
    }
    uVar7 = iVar2 - (int)(pfVar8 + iVar9 * 2);
    uVar5 = (int)uVar7 >> 3;
    local_6c = (void *)((void *)0x0);
    local_68 = 0;
    local_64 = 0;
    local_74 = (undefined1 *)(puVar6);
    if (uVar5 == 0) {
      local_6c = (void *)((void *)0x0);
    }
    else {
      if (0x1fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_6c = (void *)(operator_new(uVar7));
    }
    iVar2 = (int)local_6c + uVar7;
    local_64 = iVar2;
    if (uVar5 != 0) {
      memmove(local_6c,pfVar8 + iVar9 * 2,uVar7);
    }
    local_68 = iVar2;
    FUN_000cd148(param_1,(int *)((int *)&local_60),(int *)((int *)&local_78));
    FUN_000cd148(param_1,(int *)((int *)&local_54),(int *)((int *)&local_6c));
    FUN_000ccf94((int *)(&local_84),(void *)(local_80),(void *)(local_60),(void *)(local_5c));
    FUN_000ccf94((int *)(&local_84),(void *)(local_80),(void *)((void *)((int)local_54 + 8)),(void *)(local_50));
    if (local_54 != (void *)0x0) {
      operator_delete(local_54);
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (local_6c != (void *)0x0) {
      operator_delete(local_6c);
    }
    if (local_78 != (undefined1 *)0x0) {
      operator_delete(local_78);
    }
  }
  param_2[1] = (int)local_80;
  param_2[2] = (int)local_7c;
  *param_2 = local_84;
  return (int *)(param_2);
}

