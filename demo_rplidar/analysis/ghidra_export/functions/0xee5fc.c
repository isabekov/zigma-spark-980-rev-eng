/* REVIEW(float-cast): pcode has 4 int->float and 25 float->int reinterpret casts; rewrote 4 and 24 */

void FUN_000ee5fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4,int param_5
                 ,float *param_6)

{
  int *piVar1;
  void *pvVar2;
  float fVar3;
  void *__dest;
  float __n;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  void *pvVar9;
  float __n_00;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  void *local_70;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  void *local_44;
  void *local_40;
  int local_3c;
  
  FUN_000f30d4();
  if (0 < param_5) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      FUN_000f30d4();
    } while (param_5 != iVar8);
  }
  fVar3 = param_6[5];
  fVar11 = *param_6;
  fVar12 = param_6[2];
  fVar10 = param_6[3];
  __n_00 = param_6[4];
  if (BITCAST(int, fVar3) < 1) {
    iVar8 = 0;
    __dest = (void *)((void *)0x0);
    local_70 = (void *)((void *)0x0);
  }
  else {
    iVar8 = 0;
    iVar4 = BITCAST(int, __n_00) * (BITCAST(int, fVar3) + -1);
    __dest = (void *)((void *)0x0);
    fVar7 = 0.0;
    local_70 = (void *)((void *)0x0);
    do {
      pvVar9 = (void *)((void *)((int)param_6[6] + iVar4));
      if (pvVar9 != (void *)((int)param_6[6] + iVar4 + BITCAST(int, __n_00))) {
        if ((uint)(iVar8 - (int)__dest) < BITCAST(uint, __n_00)) {
          __n = BITCAST(float, ((int)__dest - (int)local_70));
          if (~BITCAST(uint, __n) < BITCAST(uint, __n_00)) {
                    /* WARNING: Subroutine does not return */
            std____throw_length_error("vector::_M_range_insert");
          }
          fVar6 = __n_00;
          if (BITCAST(uint, __n_00) < BITCAST(uint, __n)) {
            fVar6 = __n;
          }
          uVar5 = BITCAST(int, __n) + BITCAST(int, fVar6);
          if (CARRY4(BITCAST(uint, __n),BITCAST(uint, fVar6))) {
            uVar5 = 0xffffffff;
LAB_000ee778:
            pvVar2 = (void *)(operator_new(uVar5));
            iVar8 = uVar5 + (int)pvVar2;
          }
          else {
            if (uVar5 != 0) goto LAB_000ee778;
            pvVar2 = (void *)((void *)0x0);
            iVar8 = 0;
          }
          if (__n != 0.0) {
            pvVar2 = (void *)(memmove(pvVar2,local_70,BITCAST(size_t, __n)));
          }
          if (__n_00 != 0.0) {
            memmove((void *)(BITCAST(int, __n) + (int)pvVar2),pvVar9,BITCAST(size_t, __n_00));
          }
          __dest = (void *)((void *)(BITCAST(int, __n) + (int)pvVar2 + BITCAST(int, __n_00)));
          if (local_70 != (void *)0x0) {
            operator_delete(local_70);
          }
          local_70 = (void *)(pvVar2);
        }
        else {
          if (__n_00 != 0.0) {
            memmove(__dest,pvVar9,BITCAST(size_t, __n_00));
          }
          __dest = (void *)((void *)((int)__dest + BITCAST(int, __n_00)));
        }
      }
      fVar7 = BITCAST(float, (BITCAST(int, fVar7) + 1));
      iVar4 = iVar4 - BITCAST(int, __n_00);
    } while (fVar7 != fVar3);
  }
  uVar5 = BITCAST(int, fVar3) * BITCAST(int, __n_00);
  if (uVar5 == 0) {
    fVar7 = BITCAST(float, VCVT_S32_TO_F32(fVar3,(byte)(in_fpscr >> 0x16) & 3));
    pvVar9 = (void *)((void *)0x0);
    pvVar2 = (void *)((void *)0x0);
  }
  else {
    pvVar2 = (void *)(operator_new(uVar5));
    memset(pvVar2,0,uVar5);
    local_44 = (void *)((void *)0x0);
    local_40 = (void *)((void *)0x0);
    local_3c = 0;
    fVar7 = BITCAST(float, VCVT_S32_TO_F32(fVar3,(byte)(in_fpscr >> 0x16) & 3));
    pvVar9 = (void *)(operator_new(uVar5));
    memset(pvVar9,0,uVar5);
  }
  local_50 = fVar7 - fVar10;
  local_58 = 1.0 / fVar11;
  local_44 = (void *)(local_70);
  local_5c = fVar11;
  local_54 = fVar12;
  local_4c = __n_00;
  local_48 = fVar3;
  local_40 = (void *)(__dest);
  local_3c = iVar8;
  piVar1 = (int *)(operator_new(0x28));
  FUN_000f7320((undefined4 *)(piVar1),(undefined4 *)(&local_5c));
  FUN_000f2b44((int *)(piVar1),(int)(1));
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return;
}

