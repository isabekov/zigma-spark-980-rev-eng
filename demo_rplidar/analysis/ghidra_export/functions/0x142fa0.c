/* REVIEW(float-cast): pcode has 2 int->float and 4 float->int reinterpret casts; rewrote 10 and 0 */

undefined4 FUN_00142fa0(float *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  void *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  void *local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_6c;
  int local_68;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_28;
  int local_24;
  
  local_a0 = (void *)((void *)0x0);
  local_9c = 0;
  local_98 = 0;
  local_94 = (void *)((void *)0x0);
  local_90 = 0;
  local_8c = 0;
  local_88 = (void *)((void *)0x0);
  local_84 = 0;
  local_80 = 0;
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = (void *)((void *)0x0);
  local_40 = 0;
  local_3c = 0;
  FUN_00142b90((int *)((int *)(param_1 + 1)),(int *)((int *)&local_a0));
  FUN_00142b90((int *)((int *)(param_1 + 0x12)),(int *)((int *)&local_5c));
  if (local_24 < 1) {
LAB_00143128:
    fVar6 = -1.0;
  }
  else {
    fVar6 = 0.0;
    iVar1 = 0;
    iVar4 = 0;
    uVar5 = 0x3f800000;
    do {
      if (0 < local_28) {
        pbVar2 = (byte *)((byte *)((int)param_1[1] + iVar1));
        iVar3 = iVar1;
        do {
          if ((*pbVar2 < 0x80) && (*(char *)((int)param_1[0x12] + iVar3) != -0x80)) {
            fVar6 = fVar6 + BITCAST(float, uVar5);
            fVar7 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)((int)local_5c + iVar3),
                                               (byte)(in_fpscr >> 0x16) & 3));
            uVar5 = CONCAT44(BITCAST(float, ((ulonglong)uVar5 >> 0x20)) + fVar7,BITCAST(float, uVar5));
          }
          iVar3 = iVar3 + 1;
          pbVar2 = (byte *)(pbVar2 + 1);
        } while (local_28 + iVar1 != iVar3);
      }
      iVar1 = local_28 + iVar1;
      iVar4 = iVar4 + 1;
    } while (local_24 != iVar4);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar6 == 0.0) goto LAB_00143128;
    fVar6 = (BITCAST(float, ((ulonglong)uVar5 >> 0x20)) / fVar6) * 0.05;
  }
  if (0 < local_68) {
    fVar7 = 0.0;
    iVar1 = 0;
    iVar4 = 0;
    uVar5 = 0x3f800000;
    do {
      if (0 < local_6c) {
        pbVar2 = (byte *)((byte *)((int)param_1[0x12] + iVar1));
        iVar3 = iVar1;
        do {
          if ((*pbVar2 < 0x80) && (*(char *)((int)param_1[1] + iVar3) != -0x80)) {
            fVar7 = fVar7 + BITCAST(float, uVar5);
            fVar8 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)((int)local_a0 + iVar3),
                                               (byte)(in_fpscr >> 0x16) & 3));
            uVar5 = CONCAT44(BITCAST(float, ((ulonglong)uVar5 >> 0x20)) + fVar8,BITCAST(float, uVar5));
          }
          iVar3 = iVar3 + 1;
          pbVar2 = (byte *)(pbVar2 + 1);
        } while (local_6c + iVar1 != iVar3);
      }
      iVar1 = local_6c + iVar1;
      iVar4 = iVar4 + 1;
    } while (local_68 != iVar4);
    if (fVar7 != 0.0) {
      fVar7 = (BITCAST(float, ((ulonglong)uVar5 >> 0x20)) / fVar7) * 0.05;
      goto LAB_001430e2;
    }
  }
  fVar7 = -1.0;
LAB_001430e2:
  *param_1 = (fVar7 + fVar6) * 0.5;
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  return 1;
}

