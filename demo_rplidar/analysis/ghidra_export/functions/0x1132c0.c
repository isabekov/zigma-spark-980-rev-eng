
void FUN_001132c0(int param_1,undefined4 *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [5];
  
  local_40 = (undefined4 *)(local_38);
  FUN_00101944((uint *)((uint *)&local_40),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + param_2[1])));
  FUN_0011234c((int)(param_1),(undefined4 *)(&local_40));
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  fVar2 = *(float *)(param_1 + 0x2c);
  local_40 = (undefined4 *)((undefined4 *)0x0);
  fVar1 = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30);
  fVar3 = fVar2 - *(float *)(param_1 + 0x34);
  local_3c = 0;
  local_38[0] = 0;
  local_50 = (*(float *)(param_1 + 0x28) + fVar1) * 0.5;
  local_4c = (fVar2 + fVar3) * 0.5;
  FUN_0007a854((int *)((int *)&local_40),(undefined4 *)(&local_50));
  local_44 = fVar2 * 1.5;
  local_48 = local_50;
  FUN_0010c3c4((int *)((int *)&local_40),(undefined4 *)(&local_48));
  local_48 = fVar1 * 1.5;
  local_44 = local_4c;
  FUN_0010c3c4((int *)((int *)&local_40),(undefined4 *)(&local_48));
  local_48 = fVar1;
  local_44 = fVar3;
  FUN_0010c3c4((int *)((int *)&local_40),(undefined4 *)(&local_48));
  FUN_0010cbcc((int)(param_1),(int *)((int *)&local_40),(int *)(param_3));
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  return;
}

