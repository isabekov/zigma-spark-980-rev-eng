
uint * FUN_0004dd2c(uint *param_1)

{
  undefined1 *puVar1;
  undefined1 *__src;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 **__n;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 **local_68;
  undefined4 *local_64;
  undefined4 *local_60 [4];
  undefined1 *local_50;
  undefined4 *local_4c;
  undefined1 auStack_48 [16];
  undefined4 **local_38;
  int local_34;
  undefined4 *local_30 [4];
  
  __n = (undefined4 **)((*(undefined4 ***)&DAT_0048f01c));
  if ((*(undefined4 ***)&DAT_0048f01c) != (undefined4 **)0x0) {
    puVar3 = (uint *)(param_1 + 2);
    puVar1 = (undefined1 *)((undefined1 *)-(int)(*(undefined4 ***)&DAT_0048f01c));
    *param_1 = (uint)puVar3;
    __src = (undefined1 *)((*(undefined1 **)&DAT_0048f018));
    if ((*(undefined1 **)&DAT_0048f018) != puVar1 && (*(undefined1 **)&DAT_0048f018) == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_38 = (undefined4 **)(__n);
    if (__n < (undefined4 **)0x10) {
      if (__n == (undefined4 **)0x1) {
        *(undefined1 *)(param_1 + 2) = *(*(undefined1 **)&DAT_0048f018);
        goto LAB_0004ded2;
      }
    }
    else {
      puVar3 = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_38));
      *param_1 = (uint)puVar3;
      param_1[2] = (uint)local_38;
    }
    memcpy(puVar3,__src,(size_t)__n);
    puVar3 = (uint *)((uint *)*param_1);
    __n = (undefined4 **)(local_38);
LAB_0004ded2:
    param_1[1] = (uint)__n;
    *(undefined1 *)((int)puVar3 + (int)__n) = 0;
    return (uint *)(param_1);
  }
  iVar2 = FUN_0004d1f0();
  FUN_0004ac64((uint *)((uint *)&local_50));
  puVar1 = (undefined1 *)(local_50);
  local_68 = (undefined4 **)(local_60);
  if (local_50 != (undefined1 *)-(int)local_4c && local_50 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_80 = (undefined4 *)(local_4c);
  if (local_4c < (undefined4 *)0x10) {
    if (local_4c == (undefined4 *)0x1) {
      local_60[0] = (undefined4 *)((undefined4 *)CONCAT31(local_60[0]._1_3_,*local_50));
    }
    else if (local_4c != (undefined4 *)0x0) goto LAB_0004deee;
  }
  else {
    local_68 = (undefined4 **)((undefined4 **)std____cxx11__string___M_create((uint *)&local_68,(uint)&local_80));
    local_60[0] = (undefined4 *)(local_80);
LAB_0004deee:
    memcpy(local_68,puVar1,(size_t)local_4c);
  }
  *(undefined1 *)((int)local_68 + (int)local_80) = 0;
  local_64 = (undefined4 *)(local_80);
  if (local_80 == (undefined4 *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_68,0x3dbdb4);
  FUN_0004abf0((uint *)((uint *)&local_38),(undefined4)(vsnprintf),(undefined4)(0x10),(char *)("%d"),(undefined1)((char)iVar2));
  if (local_68 == local_60) {
    puVar4 = (undefined4 *)((undefined4 *)0xf);
  }
  else {
    puVar4 = (undefined4 *)(local_60[0]);
  }
  if (puVar4 < (undefined4 *)((int)local_64 + local_34)) {
    if (local_38 == local_30) {
      local_30[0] = (undefined4 *)((undefined4 *)0xf);
    }
    if ((undefined4 *)((int)local_64 + local_34) <= local_30[0]) {
      puVar4 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)&local_38,0,(char *)0x0,(uint)local_68));
      goto LAB_0004ddf0;
    }
  }
  puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_68,(uint)local_38));
LAB_0004ddf0:
  puVar8 = (undefined4 *)(puVar4 + 2);
  if ((undefined4 *)*puVar4 == puVar8) {
    local_78 = *puVar8;
    uStack_74 = puVar4[3];
    uStack_70 = puVar4[4];
    uStack_6c = puVar4[5];
    local_80 = (undefined4 *)(&local_78);
  }
  else {
    local_78 = puVar4[2];
    local_80 = (undefined4 *)((undefined4 *)*puVar4);
  }
  local_7c = puVar4[1];
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = puVar8;
  if (local_7c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar3 = (uint *)((uint *)std____cxx11__string___M_append((char *)&local_80,0x3dbdb4));
  *param_1 = (uint)(param_1 + 2);
  puVar6 = (uint *)(puVar3 + 2);
  if ((uint *)*puVar3 == puVar6) {
    uVar9 = puVar3[3];
    uVar7 = puVar3[4];
    uVar5 = puVar3[5];
    param_1[2] = *puVar6;
    param_1[3] = uVar9;
    param_1[4] = uVar7;
    param_1[5] = uVar5;
  }
  else {
    *param_1 = *puVar3;
    param_1[2] = puVar3[2];
  }
  param_1[1] = puVar3[1];
  *puVar3 = (uint)puVar6;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  if (local_80 != &local_78) {
    operator_delete(local_80);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  return (uint *)(param_1);
}

