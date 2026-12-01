
undefined4 *
FUN_000fad28(undefined4 param_1,undefined4 param_2,float param_3,undefined4 *param_4,int param_5,
            void *param_6,uint param_7,undefined4 param_8)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint __n;
  float __x;
  uint local_78;
  float local_74;
  float local_70;
  float *local_6c;
  float *local_68;
  float *local_64;
  undefined4 *local_60;
  float *local_5c;
  float *local_58;
  void *local_54;
  float *local_50;
  float *local_4c;
  void *local_48;
  uint *local_44;
  uint *local_40;
  float local_3c;
  
  piVar1 = (int *)(operator_new(0x94));
  FUN_000fb784((undefined4 *)(piVar1));
  FUN_000fbb44((undefined4)(0x2edbe6fe),(int)((int)piVar1));
  FUN_000fbb4c((undefined4)(0x3916feb5),(int)((int)piVar1));
  FUN_000fbb54((undefined4)(0x38d1b717),(int)((int)piVar1));
  FUN_000fbb5c((undefined4)(0x38d1b717),(int)((int)piVar1));
  FUN_000fbb64((undefined4)(param_2),(int)((int)piVar1));
  FUN_000fbb6c((undefined4)(param_1),(int)((int)piVar1));
  FUN_000fbb78((undefined4)(0x3e19999a),(int)((int)piVar1));
  FUN_000fbb80((undefined4)(0x3cf5c28f),(int)((int)piVar1));
  FUN_000fbb88((undefined4)(0x3d75c28f),(int)((int)piVar1));
  FUN_000fbb74((int)((int)piVar1),(undefined4)(param_8));
  local_6c = (float *)((float *)0x0);
  local_68 = (float *)((float *)0x0);
  local_64 = (float *)((float *)0x0);
  local_60 = (undefined4 *)((undefined4 *)0x0);
  local_5c = (float *)((float *)0x0);
  local_58 = (float *)((float *)0x0);
  local_54 = (void *)((void *)0x0);
  local_50 = (float *)((float *)0x0);
  local_4c = (float *)((float *)0x0);
  local_48 = (void *)((void *)0x0);
  local_44 = (uint *)((uint *)0x0);
  local_40 = (uint *)((uint *)0x0);
  local_78 = 0;
  if (param_7 != 0) {
    do {
      local_74 = *(float *)(param_5 + local_78 * 4) * -0.017453292 + 1.5707964;
      if (local_64 == local_68) {
        FUN_000347ac((int *)((int *)&local_6c),(undefined4 *)(&local_74));
      }
      else {
        if (local_68 != (float *)0x0) {
          *local_68 = local_74;
        }
        local_68 = (float *)(local_68 + 1);
      }
      __x = local_74;
      local_70 = cosf(local_74);
      if (local_5c == local_58) {
        FUN_000347ac((int *)((int *)&local_60),(undefined4 *)(&local_70));
        __x = local_74;
      }
      else {
        if (local_5c != (float *)0x0) {
          *local_5c = local_70;
          __x = local_74;
        }
        local_5c = (float *)(local_5c + 1);
      }
      local_70 = sinf(__x);
      if (local_50 == local_4c) {
        FUN_000347ac((int *)((int *)&local_54),(undefined4 *)(&local_70));
        if (local_44 == local_40) goto LAB_000fae8c;
LAB_000fae3e:
        if (local_44 != (uint *)0x0) {
          *local_44 = local_78;
        }
        local_44 = (uint *)(local_44 + 1);
      }
      else {
        if (local_50 != (float *)0x0) {
          *local_50 = local_70;
        }
        local_50 = (float *)(local_50 + 1);
        if (local_44 != local_40) goto LAB_000fae3e;
LAB_000fae8c:
        FUN_000fac28((int *)((int *)&local_48),(undefined4 *)(&local_78));
      }
      local_78 = local_78 + 1;
    } while (local_78 < param_7);
  }
  FUN_000fb838((int *)(piVar1),(int *)((int *)&local_6c),(int *)((int *)&local_60),(int *)((int *)&local_54),(int *)((int *)&local_48));
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (undefined4 *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (float *)0x0) {
    operator_delete(local_6c);
  }
  __n = param_7 * 4;
  local_6c = (float *)((float *)0x0);
  local_68 = (float *)((float *)0x0);
  local_64 = (float *)((float *)0x0);
  if (__n == 0) {
    local_6c = (float *)((float *)0x0);
  }
  else {
    if (0x3fffffff < (uint)((int)__n >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_6c = (float *)(operator_new(__n));
  }
  pfVar3 = (float *)(local_6c + param_7);
  pfVar2 = (float *)(local_6c);
  local_64 = (float *)(pfVar3);
  if ((int)__n >> 2 != 0) {
    pfVar2 = (float *)(memcpy(local_6c,param_6,__n));
  }
  while (pfVar4 = (float *)(pfVar2), pfVar3 != pfVar4) {
    pfVar2 = (float *)(pfVar4 + 1);
    if (param_3 < *pfVar4) {
      *pfVar4 = 0.0;
    }
  }
  local_68 = (float *)(pfVar3);
  FUN_000fbd10((int *)(piVar1),(int *)((int *)&local_6c));
  local_60 = (undefined4 *)((undefined4 *)0x0);
  local_5c = (float *)((float *)0x0);
  local_58 = (float *)((float *)0x0);
  FUN_000ff51c((int *)(piVar1),(int *)((int *)&local_60),(int)(0));
  pfVar2 = (float *)(local_5c);
  local_54 = (void *)((void *)0x0);
  local_50 = (float *)((float *)0x0);
  local_4c = (float *)((float *)0x0);
  for (puVar5 = (undefined4 *)(local_60); (float *)puVar5 != pfVar2; puVar5 = (undefined4 *)(puVar5 + 0x4b)) {
    while( true ) {
      pfVar3 = (float *)((float *)FUN_000ffbc8((int)((int)puVar5)));
      pfVar4 = (float *)((float *)FUN_000ffbb4((int)((int)puVar5)));
      atan2f(pfVar4[1] - pfVar3[1],*pfVar4 - *pfVar3);
      local_48 = (void *)(BITCAST(void *, *pfVar3));
      local_44 = (uint *)(BITCAST(uint *, pfVar3[1]));
      local_40 = (uint *)(BITCAST(uint *, *pfVar4));
      local_3c = pfVar4[1];
      if (local_50 != local_4c) break;
      FUN_000faca4((int *)((int *)&local_54),(undefined4 *)(&local_48));
      puVar5 = (undefined4 *)(puVar5 + 0x4b);
      if (pfVar2 == (float *)puVar5) goto LAB_000fafda;
    }
    if (local_50 != (float *)0x0) {
      *local_50 = BITCAST(float, local_48);
      local_50[1] = BITCAST(float, local_44);
      local_50[2] = BITCAST(float, local_40);
      local_50[3] = local_3c;
    }
    local_50 = (float *)(local_50 + 4);
  }
LAB_000fafda:
  FUN_000fb7c8((undefined4 *)(piVar1));
  operator_delete_ov2(piVar1,0x94);
  pfVar2 = (float *)(local_5c);
  *param_4 = local_54;
  param_4[1] = local_50;
  param_4[2] = local_4c;
  puVar5 = (undefined4 *)(local_60);
  if ((float *)local_60 != local_5c) {
    do {
      puVar6 = (undefined4 *)(puVar5 + 0x4b);
      FUN_000ffaf8((undefined4 *)(puVar5));
      puVar5 = (undefined4 *)(puVar6);
    } while (pfVar2 != (float *)puVar6);
    pfVar2 = (float *)((float *)local_60);
  }
  if (pfVar2 != (float *)0x0) {
    operator_delete(pfVar2);
  }
  if (local_6c != (float *)0x0) {
    operator_delete(local_6c);
  }
  return (undefined4 *)(param_4);
}

