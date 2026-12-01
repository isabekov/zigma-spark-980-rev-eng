
uint * FUN_0004da90(uint *param_1)

{
  undefined4 uVar1;
  tm *__tp;
  undefined4 *puVar2;
  uint *__dest;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  time_t tStack_c4;
  undefined4 **local_c0;
  int local_bc;
  undefined4 *local_b8 [4];
  undefined4 **local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0 [4];
  undefined4 *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if ((*(undefined4 **)&DAT_0048f034) == (undefined4 *)0x0) {
    FUN_0004d808((uint *)((uint *)&local_c0));
    time(&tStack_c4);
    __tp = (tm *)(localtime(&tStack_c4));
    strftime((char *)&local_78,0x50,"%Y%m%d-%H%M%S",__tp);
    local_a8 = (undefined4 **)(local_a0);
    puVar2 = (undefined4 *)((undefined4 *)strlen((char *)&local_78));
    local_90 = (undefined4 *)(puVar2);
    if (puVar2 < (undefined4 *)0x10) {
      ppuVar3 = (undefined4 **)(local_a0);
      if (puVar2 == (undefined4 *)0x1) {
        local_a0[0] = (undefined4 *)((undefined4 *)CONCAT31(local_a0[0]._1_3_,local_78._0_1_));
      }
      else if (puVar2 != (undefined4 *)0x0) {
        goto LAB_0004dc80;
      }
    }
    else {
      ppuVar3 = (undefined4 **)((undefined4 **)std____cxx11__string___M_create((uint *)&local_a8,(uint)&local_90));
      local_a0[0] = (undefined4 *)(local_90);
      local_a8 = (undefined4 **)(ppuVar3);
LAB_0004dc80:
      memcpy(ppuVar3,&local_78,(size_t)puVar2);
      ppuVar3 = (undefined4 **)(local_a8);
    }
    local_a4 = (undefined4 *)(local_90);
    *(undefined1 *)((int)ppuVar3 + (int)local_90) = 0;
    if (local_c0 == local_b8) {
      local_b8[0] = (undefined4 *)((undefined4 *)0xf);
    }
    if (local_b8[0] < (undefined4 *)(local_bc + (int)local_a4)) {
      if (local_a8 == local_a0) {
        puVar2 = (undefined4 *)((undefined4 *)0xf);
      }
      else {
        puVar2 = (undefined4 *)(local_a0[0]);
      }
      if (puVar2 < (undefined4 *)(local_bc + (int)local_a4)) goto LAB_0004db22;
      puVar2 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)&local_a8,0,(char *)0x0,(uint)local_c0));
    }
    else {
LAB_0004db22:
      puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_c0,(uint)local_a8));
    }
    puVar4 = (undefined4 *)(puVar2 + 2);
    if ((undefined4 *)*puVar2 == puVar4) {
      local_88 = *puVar4;
      uStack_84 = puVar2[3];
      uStack_80 = puVar2[4];
      uStack_7c = puVar2[5];
      local_90 = (undefined4 *)(&local_88);
    }
    else {
      local_88 = puVar2[2];
      local_90 = (undefined4 *)((undefined4 *)*puVar2);
    }
    local_8c = puVar2[1];
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar4;
    if (0x7fffffffU - local_8c < 5) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_90,0x3ce6c4));
    puVar4 = (undefined4 *)(puVar2 + 2);
    local_78 = (undefined4 *)((undefined4 *)*puVar2);
    if (local_78 == puVar4) {
      local_70 = *puVar4;
      uStack_6c = puVar2[3];
      uStack_68 = puVar2[4];
      uStack_64 = puVar2[5];
      local_78 = (undefined4 *)(&local_70);
    }
    else {
      local_70 = puVar2[2];
    }
    local_74 = (undefined4 *)((undefined4 *)puVar2[1]);
    *puVar2 = puVar4;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    uVar1 = (*(undefined4 *)&DAT_0048f038);
    puVar2 = (undefined4 *)(DAT_0048f030);
    if (local_78 == &local_70) {
      std____cxx11__string___M_assign((string *)&DAT_0048f030);
    }
    else {
      (*(undefined4 **)&DAT_0048f034) = (undefined4 *)(local_74);
      if (DAT_0048f030 != &DAT_0048f038) {
        DAT_0048f030 = (undefined4 *)(local_78);
        (*(undefined4 *)&DAT_0048f038) = local_70;
        if (puVar2 != (undefined4 *)0x0) {
          local_78 = (undefined4 *)(puVar2);
          local_70 = uVar1;
          goto LAB_0004dbd2;
        }
      }
      (*(undefined4 *)&DAT_0048f038) = local_70;
      DAT_0048f030 = (undefined4 *)(local_78);
      local_78 = (undefined4 *)(&local_70);
    }
LAB_0004dbd2:
    local_74 = (undefined4 *)((undefined4 *)0x0);
    *(undefined1 *)local_78 = 0;
    if (local_78 != &local_70) {
      operator_delete(local_78);
    }
    if (local_90 != &local_88) {
      operator_delete(local_90);
    }
    if (local_a8 != local_a0) {
      operator_delete(local_a8);
    }
    if (local_c0 != local_b8) {
      operator_delete(local_c0);
    }
  }
  puVar4 = (undefined4 *)((*(undefined4 **)&DAT_0048f034));
  __dest = (uint *)(param_1 + 2);
  *param_1 = (uint)__dest;
  puVar2 = (undefined4 *)(DAT_0048f030);
  if (DAT_0048f030 != (undefined4 *)-(int)puVar4 && DAT_0048f030 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_78 = (undefined4 *)(puVar4);
  if (puVar4 < (undefined4 *)0x10) {
    if (puVar4 == (undefined4 *)0x1) {
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)DAT_0048f030;
      goto LAB_0004dc38;
    }
    if (puVar4 == (undefined4 *)0x0) goto LAB_0004dc38;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_78));
    *param_1 = (uint)__dest;
    param_1[2] = (uint)local_78;
  }
  memcpy(__dest,puVar2,(size_t)puVar4);
  __dest = (uint *)((uint *)*param_1);
  puVar4 = (undefined4 *)(local_78);
LAB_0004dc38:
  param_1[1] = (uint)puVar4;
  *(undefined1 *)((int)__dest + (int)puVar4) = 0;
  return (uint *)(param_1);
}

