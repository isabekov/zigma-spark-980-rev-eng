
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_00029584(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint *puVar5;
  uint *local_88;
  uint local_84;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2[4] == param_2[3]) {
    FUN_00027560((uint *)(param_1),(char *)(""));
    return (uint *)(param_1);
  }
  local_88 = (uint *)(&local_80);
  FUN_000274ec((uint *)((uint *)&local_88),(undefined1 *)(&DAT_003d1418),(int)(0x3d1419));
  puVar5 = (uint *)((uint *)param_2[4]);
  for (puVar2 = (uint *)((uint *)param_2[3]); puVar2 != puVar5; puVar2 = (uint *)(puVar2 + 6)) {
    std____cxx11__string___M_append((char *)&local_88,*puVar2);
    if (local_84 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    std____cxx11__string___M_append((char *)&local_88,0x3dbdb4);
  }
  *(undefined1 *)((int)local_88 + (local_84 - 1)) = 0x29;
  FUN_000279c0((uint *)((uint *)local_70),(undefined4)(vsnprintf),(size_t)(0x20),(char *)("%llu"),(undefined1)((char)param_2[8]));
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_replace((uint)local_70,0,(char *)0x0,0x3d0834));
  puVar3 = (undefined4 *)(puVar1 + 2);
  local_58 = (undefined4 *)((undefined4 *)*puVar1);
  if (local_58 == puVar3) {
    uStack_4c = puVar1[3];
    uStack_48 = puVar1[4];
    uStack_44 = puVar1[5];
    local_50 = *puVar3;
    local_58 = (undefined4 *)(&local_50);
  }
  else {
    local_50 = puVar1[2];
  }
  local_54 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar3;
  if (local_54 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3d1418));
  puVar3 = (undefined4 *)(puVar1 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar1);
  if (local_40 == puVar3) {
    local_38 = *puVar3;
    uStack_34 = puVar1[3];
    uStack_30 = puVar1[4];
    uStack_2c = puVar1[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar1[2];
  }
  local_3c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  std____cxx11__string___M_append((char *)&local_88,(uint)local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70[0] != auStack_68) {
    operator_delete(local_70[0]);
  }
  puVar1 = (undefined4 *)((undefined4 *)param_2[1]);
  if ((undefined4 *)*param_2 != puVar1) {
    puVar3 = (undefined4 *)((undefined4 *)*param_2);
    do {
      puVar4 = (undefined4 *)(puVar3 + 1);
      FUN_000279c0((uint *)((uint *)&local_40),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)((char)*puVar3));
      std____cxx11__string___M_append((char *)&local_88,(uint)local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_84 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("basic_string::append");
      }
      std____cxx11__string___M_append((char *)&local_88,0x3dbdb4);
      puVar3 = (undefined4 *)(puVar4);
    } while (puVar1 != puVar4);
  }
  *(undefined1 *)((int)local_88 + (local_84 - 1)) = 0x29;
  *param_1 = (uint)(param_1 + 2);
  if (local_88 == &local_80) {
    param_1[2] = local_80;
    param_1[4] = uStack_78;
    param_1[3] = uStack_7c;
    param_1[5] = uStack_74;
  }
  else {
    *param_1 = (uint)local_88;
    param_1[2] = local_80;
  }
  param_1[1] = local_84;
  return (uint *)(param_1);
}

