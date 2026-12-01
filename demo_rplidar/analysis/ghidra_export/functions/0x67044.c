
undefined4
FUN_00067044(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            undefined1 *param_6,undefined4 param_7,uint param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_8d;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined1 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_54 = *(undefined4 *)(param_1 + 0xec0);
  uStack_50 = *(undefined4 *)(param_1 + 0xec4);
  uStack_4c = *(undefined4 *)(param_1 + 0xec8);
  uStack_48 = *(undefined4 *)(param_1 + 0xecc);
  local_88 = *param_2;
  local_84 = param_2[1];
  local_7c = param_3[1];
  local_80 = *param_3;
  local_40 = 0;
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_78 = (undefined4 *)((undefined4 *)0x0);
  local_74 = (undefined4 *)((undefined4 *)0x0);
  local_70 = 0;
  local_2c = (void *)((void *)0x0);
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_8c = param_8;
  if (*(int *)(param_1 + 0xfd4) == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  uVar1 = (**(code **)(param_1 + 0xfd8))
                    (param_1 + 0xfcc,&local_88,&local_80,&local_78,param_5,&local_8d,param_7,
                     &local_44,&local_54,&local_8c);
  uVar7 = (int)local_74 - (int)local_78;
  puVar2 = (undefined4 *)((undefined4 *)((int)uVar7 >> 3));
  puVar4 = (undefined4 *)(local_78);
  if (0 < (int)puVar2) {
    do {
      puVar5 = (undefined4 *)(puVar4 + 2);
      *param_4 = *puVar4;
      param_4[1] = puVar4[1];
      puVar4 = (undefined4 *)(puVar5);
      param_4 = (undefined4 *)(param_4 + 2);
    } while (local_74 != puVar5);
  }
  puVar4 = (undefined4 *)((undefined4 *)((uint)(puVar2 != (undefined4 *)0x0) & param_8 >> 0xe));
  if (puVar4 == (undefined4 *)0x0) {
    if ((-1 < (int)(param_8 << 0x1e)) || (*param_5 < 2)) goto LAB_0006710e;
    iVar6 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      local_5c = (undefined4 *)(puVar4);
      local_60 = (undefined4 *)(puVar4);
      local_58 = (undefined4 *)(puVar4);
      if (&DAT_1fffffff < puVar2) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar2 = (undefined4 *)(operator_new(uVar7));
      iVar6 = (int)local_74 - (int)local_78 >> 3;
    }
    local_58 = (undefined4 *)((undefined4 *)((int)puVar2 + uVar7));
    local_5c = (undefined4 *)(puVar2);
    if (local_74 != local_78) {
      puVar4 = (undefined4 *)(puVar2);
      puVar5 = (undefined4 *)(local_78);
      do {
        if (puVar4 != (undefined4 *)0x0) {
          uVar3 = puVar5[1];
          *puVar4 = *puVar5;
          puVar4[1] = uVar3;
        }
        puVar5 = (undefined4 *)(puVar5 + 2);
        puVar4 = (undefined4 *)(puVar4 + 2);
      } while (local_74 != puVar5);
      local_5c = (undefined4 *)((undefined4 *)
                 ((int)puVar2 + ((int)local_74 - (int)(local_78 + 2) & 0xfffffff8U) + 8));
    }
    local_60 = (undefined4 *)(puVar2);
    FUN_000cd450((int *)((int *)&local_60),(int)(iVar6));
    puVar2 = (undefined4 *)(local_60);
  }
  else {
    local_6c = (undefined4 *)((undefined4 *)0x0);
    local_68 = (undefined4 *)((undefined4 *)0x0);
    local_64 = (undefined1 *)((undefined1 *)0x0);
    iVar6 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if (&DAT_1fffffff < puVar2) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar2 = (undefined4 *)(operator_new(uVar7));
      iVar6 = (int)local_74 - (int)local_78 >> 3;
    }
    local_64 = (undefined1 *)((undefined1 *)((int)puVar2 + uVar7));
    local_68 = (undefined4 *)(puVar2);
    if (local_74 != local_78) {
      puVar4 = (undefined4 *)(puVar2);
      puVar5 = (undefined4 *)(local_78);
      do {
        if (puVar4 != (undefined4 *)0x0) {
          uVar3 = puVar5[1];
          *puVar4 = *puVar5;
          puVar4[1] = uVar3;
        }
        puVar5 = (undefined4 *)(puVar5 + 2);
        puVar4 = (undefined4 *)(puVar4 + 2);
      } while (local_74 != puVar5);
      local_68 = (undefined4 *)((undefined4 *)
                 ((int)puVar2 + ((int)local_74 - (int)(local_78 + 2) & 0xfffffff8U) + 8));
    }
    local_6c = (undefined4 *)(puVar2);
    FUN_000cd450((int *)((int *)&local_6c),(int)(iVar6));
    puVar2 = (undefined4 *)(local_6c);
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
LAB_0006710e:
  *param_6 = local_8d;
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  if (local_78 != (undefined4 *)0x0) {
    operator_delete(local_78);
  }
  return uVar1;
}

