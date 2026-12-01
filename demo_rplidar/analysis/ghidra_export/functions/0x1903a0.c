
void FUN_001903a0(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 *__src;
  uint uStack_44d4;
  undefined1 **appuStack_44d0 [7];
  locale alStack_44b4 [28];
  __basic_file_char a_Stack_4498 [80];
  uint *local_4448;
  uint local_4444;
  uint local_4440 [4];
  int local_4430;
  undefined1 auStack_442c [17408];
  int iStack_2c;
  
  if (DAT_004cfd34 == '\0') {
    FUN_0018e338((int *)(param_1),(undefined4 *)(param_2),(uint)(param_3));
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    goto LAB_00190584;
  }
  iVar1 = param_1[0x2174];
  if (iVar1 != -1) {
    if (0 < param_1[0x3275]) {
      if (DAT_004cfd3c != (code *)0x0) {
        (*DAT_004cfd3c)(iVar1,param_1 + 0x2175);
        iVar1 = param_1[0x2174];
      }
      param_1[0x3275] = 0;
    }
    if (DAT_004cfd40 != (code *)0x0) {
      (*DAT_004cfd40)(iVar1);
    }
    param_1[0x2174] = -1;
  }
  std__filebuf__filebuf((filebuf *)appuStack_44d0);
  local_4448 = (uint *)(local_4440);
  uVar4 = param_2[1];
  __src = (undefined1 *)((undefined1 *)*param_2);
  appuStack_44d0[0] = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  if (__src != (undefined1 *)-uVar4 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_44d4 = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      local_4440[0] = CONCAT31(local_4440[0]._1_3_,*__src);
    }
    else if (uVar4 != 0) goto LAB_001905a8;
  }
  else {
    local_4448 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_4448,(uint)&uStack_44d4));
    local_4440[0] = uStack_44d4;
LAB_001905a8:
    memcpy(local_4448,__src,uVar4);
  }
  uVar2 = 0x441;
  if ((param_3 & 1) == 0) {
    uVar2 = 0x241;
  }
  *(undefined1 *)((int)local_4448 + uStack_44d4) = 0;
  iStack_2c = 0;
  local_4444 = uStack_44d4;
  if (DAT_004cfd38 == (code *)0x0) {
    local_4430 = -1;
  }
  else {
    local_4430 = (*DAT_004cfd38)(local_4448,uVar2);
  }
  std__filebuf__operator((filebuf *)(param_1 + 0x214c),(filebuf *)appuStack_44d0);
  puVar3 = (uint *)((uint *)param_1[0x216e]);
  if (local_4448 == local_4440) {
    std____cxx11__string___M_assign((string *)(param_1 + 0x216e));
  }
  else {
    if (puVar3 == (uint *)(param_1 + 0x2170)) {
      param_1[0x216e] = (int)local_4448;
      param_1[0x216f] = local_4444;
      param_1[0x2170] = local_4440[0];
    }
    else {
      uVar4 = param_1[0x2170];
      param_1[0x216e] = (int)local_4448;
      param_1[0x216f] = local_4444;
      param_1[0x2170] = local_4440[0];
      if (puVar3 != (uint *)0x0) {
        local_4448 = (uint *)(puVar3);
        local_4440[0] = uVar4;
        goto LAB_001904fa;
      }
    }
    local_4448 = (uint *)(local_4440);
  }
LAB_001904fa:
  local_4444 = 0;
  *(undefined1 *)local_4448 = 0;
  param_1[0x2174] = local_4430;
  memcpy(param_1 + 0x2175,auStack_442c,0x4400);
  appuStack_44d0[0] = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  param_1[0x3275] = iStack_2c;
  if (local_4448 != local_4440) {
    operator_delete(local_4448);
  }
  appuStack_44d0[0] = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_4498);
  appuStack_44d0[0] = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_44b4);
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(filebuf **)(iVar1 + 0x78) = (filebuf *)((filebuf *)(param_1 + 0x214c));
LAB_00190584:
  std__ios__clear(iVar1,0);
  return;
}

