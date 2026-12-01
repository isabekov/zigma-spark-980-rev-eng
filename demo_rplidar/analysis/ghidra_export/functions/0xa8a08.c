
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000a8a08(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  puVar8 = (undefined4 *)(*(undefined4 **)(param_4 + 0x20));
  *(undefined4 **)(param_4 + 0x24) = (undefined4 *)(puVar8);
  if (param_3 < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    do {
      iVar5 = *param_2 + iVar6;
      local_4c = *(undefined4 *)(*param_2 + iVar6);
      fVar1 = *(float *)(iVar5 + 4);
      fVar2 = *(float *)(iVar5 + 8);
      fVar3 = *(float *)(iVar5 + 0xc);
      fVar4 = *(float *)(iVar5 + 0x10);
      local_38 = *(float *)(iVar5 + 0x14);
      local_34 = *(float *)(iVar5 + 0x18);
      local_48 = fVar1;
      local_44 = fVar2;
      local_40 = fVar3;
      local_3c = fVar4;
      local_30 = *(float *)(iVar5 + 0x1c);
      local_2c = *(float *)(iVar5 + 0x20);
      if ((local_38 - fVar1) * (fVar4 - fVar2) - (local_34 - fVar2) * (fVar3 - fVar1) <= 0.0) {
        local_48 = *(float *)(iVar5 + 0x1c);
        local_44 = *(float *)(iVar5 + 0x20);
        local_40 = local_38;
        local_3c = local_34;
        local_38 = fVar3;
        local_34 = fVar4;
        local_30 = fVar1;
        local_2c = fVar2;
      }
      if (*(undefined4 **)(param_4 + 0x28) == puVar8) {
        FUN_000a7a64((int *)((int *)(param_4 + 0x20)),(undefined4 *)(&local_4c));
        puVar8 = (undefined4 *)(*(undefined4 **)(param_4 + 0x24));
      }
      else {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = local_4c;
          puVar8[1] = local_48;
          puVar8[2] = local_44;
          puVar8[3] = local_40;
          puVar8[4] = local_3c;
          puVar8[5] = local_38;
          puVar8[6] = local_34;
          puVar8[7] = local_30;
          puVar8[8] = local_2c;
        }
        puVar8 = (undefined4 *)(puVar8 + 9);
        *(undefined4 **)(param_4 + 0x24) = (undefined4 *)(puVar8);
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x24;
    } while (param_3 != iVar7);
    iVar6 = ((int)puVar8 - *(int *)(param_4 + 0x20) >> 2) * 0x38e38e39;
  }
  *(int *)(param_4 + 8) = iVar6;
  return;
}

