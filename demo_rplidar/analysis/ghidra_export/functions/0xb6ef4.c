
float FUN_000b6ef4(undefined4 param_1,int param_2)

{
  void *pvVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_70;
  float local_6c;
  void *local_68;
  float *local_64;
  float *local_60;
  void *local_5c;
  int local_58;
  undefined4 local_54;
  float local_50;
  undefined4 *local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar2 = (float *)((float *)(param_2 + 0x24));
  fVar8 = *(float *)(param_2 + 0x10);
  local_68 = (void *)((void *)0x0);
  local_64 = (float *)((float *)0x0);
  local_60 = (float *)((float *)0x0);
  do {
    while( true ) {
      fVar7 = *pfVar2;
      pfVar2 = (float *)(pfVar2 + 1);
      if ((0.0 < fVar7) && (fVar7 <= *(float *)(param_2 + 0x20))) break;
LAB_000b6f2a:
      fVar8 = fVar8 + *(float *)(param_2 + 0x18);
      if (pfVar2 == (float *)(param_2 + 0x5c4)) goto LAB_000b6fea;
    }
    sincosf(fVar8,&local_6c,&local_70);
    fVar6 = fVar7 * 0.0;
    fVar4 = (1.0 - local_70) * 0.0;
    fVar3 = fVar4 - local_6c * 0.0;
    fVar5 = fVar4 * 0.0;
    fVar4 = (local_6c * 0.0 + fVar4) * fVar6;
    local_4c = (undefined4 *)(
               BITCAST(undefined4 *, (fVar3 * fVar6 + (local_70 + fVar5) * fVar6 + (local_6c + fVar5) * fVar7)));
    local_50 = fVar4 + (fVar5 - local_6c) * fVar6 + fVar7 * (local_70 + fVar5);
    local_48 = fVar4 + (local_70 + (1.0 - local_70)) * fVar6 + fVar7 * fVar3;
    if (local_64 == local_60) {
      FUN_000b53bc((int *)((int *)&local_68),(undefined4 *)(&local_50));
      goto LAB_000b6f2a;
    }
    if (local_64 != (float *)0x0) {
      *local_64 = local_50;
      local_64[1] = BITCAST(float, local_4c);
      local_64[2] = local_48;
    }
    local_64 = (float *)(local_64 + 3);
    fVar8 = fVar8 + *(float *)(param_2 + 0x18);
  } while (pfVar2 != (float *)(param_2 + 0x5c4));
LAB_000b6fea:
  local_50 = 0.075;
  local_48 = 1.4013e-45;
  local_3c = 0x3f800000;
  local_4c = (undefined4 *)(&local_34);
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  cartographer_218d10((undefined4 *)(&local_5c),(int)((int)&local_50),(int *)((int *)&local_68),(int)(1));
  pvVar1 = (void *)(local_68);
  local_64 = (float *)((float *)local_58);
  local_68 = (void *)(local_5c);
  local_60 = (float *)((float *)local_54);
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_5c != (void *)0x0)) {
    operator_delete(local_5c);
  }
  FUN_000b3d08((undefined4 *)(&local_4c));
  fVar8 = FUN_000b67a0((undefined4)(param_1),(int *)((int *)&local_68),(int)(0));
  if ((uint)(((int)local_64 - (int)local_68 >> 2) * -0x55555555) < 0x5a) {
    fVar8 = -1.0;
  }
  if (local_68 != (void *)0x0) {
    operator_delete(local_68);
  }
  return fVar8;
}

