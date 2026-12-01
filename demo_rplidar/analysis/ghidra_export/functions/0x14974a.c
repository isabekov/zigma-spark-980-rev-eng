
void FUN_0014974a(int *param_1)

{
  undefined4 *puVar1;
  uint in_fpscr;
  float fVar2;
  uint local_5c;
  float local_58;
  float local_54;
  void *local_50;
  float *local_4c;
  float *local_48;
  void *local_44;
  float *local_40;
  float *local_3c;
  void *local_38;
  float *local_34;
  float *local_30;
  void *local_2c;
  uint *local_28;
  uint *local_24;
  
  puVar1 = (undefined4 *)(operator_new(0x94));
  FUN_000fb784((undefined4 *)(puVar1));
  *param_1 = (int)puVar1;
  FUN_000fbb44((undefined4)(0x2edbe6fe),(int)((int)puVar1));
  FUN_000fbb4c((undefined4)(0x3916feb5),(int)(*param_1));
  FUN_000fbb54((undefined4)(0x38d1b717),(int)(*param_1));
  FUN_000fbb5c((undefined4)(0x38d1b717),(int)(*param_1));
  FUN_000fbb64((undefined4)(0x3f000000),(int)(*param_1));
  FUN_000fbb6c((undefined4)(0x3ca3d70a),(int)(*param_1));
  FUN_000fbb78((undefined4)(0x3da3d70a),(int)(*param_1));
  FUN_000fbb80((undefined4)(0x3d23d70a),(int)(*param_1));
  FUN_000fbb88((undefined4)(0x3e19999a),(int)(*param_1));
  FUN_000fbb74((int)(*param_1),(undefined4)(3));
  local_50 = (void *)((void *)0x0);
  local_4c = (float *)((float *)0x0);
  local_48 = (float *)((float *)0x0);
  local_44 = (void *)((void *)0x0);
  local_40 = (float *)((float *)0x0);
  local_3c = (float *)((float *)0x0);
  local_38 = (void *)((void *)0x0);
  local_34 = (float *)((float *)0x0);
  local_30 = (float *)((float *)0x0);
  local_2c = (void *)((void *)0x0);
  local_28 = (uint *)((uint *)0x0);
  local_24 = (uint *)((uint *)0x0);
  local_5c = 0;
  do {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32(local_5c,(byte)(in_fpscr >> 0x16) & 3));
    local_58 = fVar2 * -0.017453292 + 1.5707964;
    if (local_48 == local_4c) {
      FUN_000347ac((int *)((int *)&local_50),(undefined4 *)(&local_58));
    }
    else {
      if (local_4c != (float *)0x0) {
        *local_4c = local_58;
      }
      local_4c = (float *)(local_4c + 1);
    }
    fVar2 = local_58;
    local_54 = cosf(local_58);
    if (local_40 == local_3c) {
      FUN_000347ac((int *)((int *)&local_44),(undefined4 *)(&local_54));
      fVar2 = local_58;
    }
    else {
      if (local_40 != (float *)0x0) {
        *local_40 = local_54;
        fVar2 = local_58;
      }
      local_40 = (float *)(local_40 + 1);
    }
    local_54 = sinf(fVar2);
    if (local_34 == local_30) {
      FUN_000347ac((int *)((int *)&local_38),(undefined4 *)(&local_54));
    }
    else {
      if (local_34 != (float *)0x0) {
        *local_34 = local_54;
      }
      local_34 = (float *)(local_34 + 1);
    }
    if (local_28 == local_24) {
      FUN_00148b2c((int *)((int *)&local_2c),(undefined4 *)(&local_5c));
    }
    else {
      if (local_28 != (uint *)0x0) {
        *local_28 = local_5c;
      }
      local_28 = (uint *)(local_28 + 1);
    }
    local_5c = local_5c + 1;
  } while (local_5c < 0x168);
  FUN_000fb838((int *)((int *)*param_1),(int *)((int *)&local_50),(int *)((int *)&local_44),(int *)((int *)&local_38),(int *)((int *)&local_2c));
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return;
}

