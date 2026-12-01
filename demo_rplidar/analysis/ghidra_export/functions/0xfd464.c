/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 6 and 0 */

void FUN_000fd464(int param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  void *local_194;
  void *local_190;
  void *local_184;
  void *local_180;
  void *local_17c;
  void *local_178;
  void *local_174;
  int local_170;
  int aiStack_16c [76];
  
  uVar9 = param_2[1] - *param_2;
  if ((uint)((int)uVar9 >> 2) < 2) {
    return;
  }
  local_178 = (void *)((void *)0x0);
  local_174 = (void *)((void *)0x0);
  local_170 = 0;
  if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  pvVar2 = (void *)(operator_new(uVar9));
  local_170 = uVar9 + (int)pvVar2;
  uVar9 = param_2[1] - *param_2;
  local_178 = (void *)(pvVar2);
  if (uVar9 >> 2 != 0) {
    local_174 = (void *)(pvVar2);
    memmove(pvVar2,(void *)*param_2,uVar9);
  }
  local_174 = (void *)((void *)(uVar9 + (int)pvVar2));
  FUN_000ff664((undefined4 *)(aiStack_16c),(int *)((int *)param_1),(int *)((int *)(param_1 + 0x30)),(undefined4 *)((undefined4 *)(param_1 + 0x54)),
               (int *)((int *)&local_178));
  if (local_178 != (void *)0x0) {
    operator_delete(local_178);
  }
  FUN_000ffd78((undefined4 *)(aiStack_16c));
  fVar16 = 0.0;
  piVar6 = (int *)((int *)*param_2);
  uVar12 = 0;
  uVar10 = 1;
  uVar9 = 0;
  fVar17 = fVar16;
  while (iVar4 = param_2[1], uVar10 < (iVar4 - (int)piVar6 >> 2) - 1U) {
    fVar13 = FUN_000ffbd0((int)((int)aiStack_16c),(int)(piVar6[uVar10]));
    piVar6 = (int *)((int *)*param_2);
    piVar1 = (int *)(piVar6 + uVar10);
    iVar4 = uVar10 + 1;
    if (fVar16 < fVar13) {
      uVar12 = uVar10;
      fVar16 = fVar13;
    }
    uVar10 = uVar10 + 1;
    dVar14 = (double)(*(float *)(*(int *)(param_1 + 0x48) + *piVar1 * 4) -
                     *(float *)(*(int *)(param_1 + 0x48) + piVar6[iVar4] * 4));
    dVar15 = (double)(*(float *)(*(int *)(param_1 + 0x3c) + *piVar1 * 4) -
                     *(float *)(piVar6[iVar4] * 4 + *(int *)(param_1 + 0x3c)));
    dVar14 = dVar14 * dVar14 + dVar15 * dVar15;
    if (dVar14 < 0.0) {
      sqrt(dVar14);
      piVar6 = (int *)((int *)*param_2);
    }
    if (fVar17 < BITCAST(float, SQRT(dVar14))) {
      uVar9 = uVar10;
      fVar17 = BITCAST(float, SQRT(dVar14));
    }
  }
  iVar8 = *(int *)(param_1 + 0x48);
  iVar7 = *(int *)(param_1 + 0x3c);
  dVar14 = (double)(*(float *)(iVar8 + *piVar6 * 4) - *(float *)(iVar8 + piVar6[1] * 4));
  dVar15 = (double)(*(float *)(*piVar6 * 4 + iVar7) - *(float *)(piVar6[1] * 4 + iVar7));
  dVar14 = dVar14 * dVar14 + dVar15 * dVar15;
  if (dVar14 < 0.0) {
    sqrt(dVar14);
    iVar4 = param_2[1];
    iVar7 = *(int *)(param_1 + 0x3c);
    iVar8 = *(int *)(param_1 + 0x48);
  }
  iVar5 = *(int *)(iVar4 + -8) * 4;
  iVar4 = *(int *)(iVar4 + -4) * 4;
  if (fVar17 < BITCAST(float, SQRT(dVar14))) {
    uVar9 = 1;
    fVar17 = BITCAST(float, SQRT(dVar14));
  }
  dVar14 = (double)(*(float *)(iVar7 + iVar5) - *(float *)(iVar7 + iVar4));
  dVar15 = (double)(*(float *)(iVar5 + iVar8) - *(float *)(iVar8 + iVar4));
  dVar14 = dVar14 * dVar14 + dVar15 * dVar15;
  if (dVar14 < 0.0) {
    sqrt(dVar14);
  }
  if (fVar17 < BITCAST(float, SQRT(dVar14))) {
    uVar9 = (param_2[1] - *param_2 >> 2) - 1;
    fVar17 = BITCAST(float, SQRT(dVar14));
  }
  if (fVar16 < *(float *)(param_1 + 0x70)) {
    if (fVar17 < *(float *)(param_1 + 100)) {
      puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x8c));
      if (puVar3 == *(undefined4 **)(param_1 + 0x90)) {
        FUN_000fcc0c((undefined4 *)((undefined4 *)(param_1 + 0x88)),(int *)(aiStack_16c));
      }
      else {
        iVar4 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_000fc0e8((undefined4 *)(puVar3),(int *)(aiStack_16c));
          iVar4 = *(int *)(param_1 + 0x8c);
        }
        *(int *)(param_1 + 0x8c) = iVar4 + 300;
      }
      goto LAB_000fd780;
    }
    local_190 = (void *)((void *)*param_2);
    iVar4 = param_2[1];
    uVar10 = iVar4 - (int)local_190 >> 2;
LAB_000fd7a8:
    uVar12 = uVar9;
    uVar11 = uVar9 + 1;
    if (uVar9 + 1 == uVar10) {
      uVar11 = uVar9;
    }
  }
  else {
    local_190 = (void *)((void *)*param_2);
    iVar4 = param_2[1];
    uVar10 = iVar4 - (int)local_190 >> 2;
    uVar11 = uVar12 + 1;
    if (uVar12 + 1 == uVar10) {
      uVar11 = uVar12;
    }
    if (fVar16 < *(float *)(param_1 + 0x70)) goto LAB_000fd7a8;
    if (fVar16 < fVar17) goto LAB_000fd7a8;
  }
  uVar11 = uVar11 * 4;
  local_184 = (void *)((void *)0x0);
  local_180 = (void *)((void *)0x0);
  local_17c = (void *)((void *)0x0);
  if (uVar11 == 0) {
    local_194 = (void *)(local_190);
    local_184 = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < (uint)((int)uVar11 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_184 = (void *)(operator_new(uVar11));
    local_194 = (void *)((void *)*param_2);
    iVar4 = param_2[1];
  }
  pvVar2 = (void *)((void *)((int)local_184 + uVar11));
  local_17c = (void *)(pvVar2);
  if ((int)uVar11 >> 2 != 0) {
    memmove(local_184,local_190,uVar11);
  }
  local_194 = (void *)((void *)((int)local_194 + uVar12 * 4));
  local_178 = (void *)((void *)0x0);
  uVar12 = iVar4 - (int)local_194;
  local_174 = (void *)((void *)0x0);
  uVar9 = (int)uVar12 >> 2;
  local_170 = 0;
  local_180 = (void *)(pvVar2);
  if (uVar9 == 0) {
    local_178 = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_178 = (void *)(operator_new(uVar12));
  }
  iVar4 = (int)local_178 + uVar12;
  local_170 = iVar4;
  if (uVar9 != 0) {
    memmove(local_178,local_194,uVar12);
  }
  local_174 = (void *)((void *)iVar4);
  FUN_000fd464((int)(param_1),(int *)((int *)&local_184));
  FUN_000fd464((int)(param_1),(int *)((int *)&local_178));
  if (local_178 != (void *)0x0) {
    operator_delete(local_178);
  }
  if (local_184 != (void *)0x0) {
    operator_delete(local_184);
  }
LAB_000fd780:
  FUN_000ffaf8((undefined4 *)(aiStack_16c));
  return;
}

