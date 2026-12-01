
void FUN_0018b654(int param_1)

{
  undefined4 *puVar1;
  ostream *poVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined1 *local_7c;
  char *local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 100) == '\0') {
    return;
  }
  if (0 < *(int *)(param_1 + 0xa4)) {
    iVar4 = 0;
    do {
      FUN_0018b5dc((uint *)((uint *)local_58));
      puVar1 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace
                         ((uint)local_58,0,(char *)0x0,*(uint *)(param_1 + 0x68)));
      puVar5 = (undefined4 *)(puVar1 + 2);
      local_40 = (undefined4 *)((undefined4 *)*puVar1);
      if (local_40 == puVar5) {
        local_38 = *puVar5;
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
      *puVar1 = puVar5;
      puVar1[1] = 0;
      puVar1 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_append((char *)&local_40,*(uint *)(param_1 + 0x80)));
      pcVar3 = (char *)((char *)(puVar1 + 2));
      local_70 = (char *)((char *)*puVar1);
      if (local_70 == pcVar3) {
        local_68 = *(undefined4 *)pcVar3;
        uStack_5c = puVar1[5];
        uStack_64 = puVar1[3];
        uStack_60 = puVar1[4];
        local_70 = (char *)((char *)&local_68);
      }
      else {
        local_68 = puVar1[2];
      }
      local_6c = puVar1[1];
      *puVar1 = pcVar3;
      *(undefined1 *)(puVar1 + 2) = 0;
      puVar1[1] = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      uVar6 = FUN_0004cce8((undefined4 *)(&local_70));
      if ((int)(uVar6 >> 0x20) == 0 && (uint)uVar6 < *(uint *)(param_1 + 0xa0)) {
        *(int *)(param_1 + 0x98) = iVar4;
        iVar4 = std__filebuf__open(param_1 + 0xb0,local_70,0x15);
        if (iVar4 == 0) {
          iVar4 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac;
          std__ios__clear(iVar4,*(uint *)(iVar4 + 0x14) | 4);
        }
        else {
          std__ios__clear(*(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac,0);
        }
        iVar4 = std____basic_file_char___is_open();
        ceres_24f8a8((undefined4 *)(&local_40),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc")
                     ,(undefined4)(0xc9));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
        std____ostream_insert_char_std__char_traits_char(poVar2,"simplelog: app open ",0x14);
        poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,local_70,local_6c));
        if (iVar4 == 0) {
          iVar4 = 5;
          pcVar3 = (char *)(" fail");
        }
        else {
          iVar4 = 3;
          pcVar3 = (char *)(" OK");
        }
        std____ostream_insert_char_std__char_traits_char(poVar2,pcVar3,iVar4);
        ceres_24ff84((undefined4 *)(&local_40));
        printf("simplelog: app open %s %s\n",local_70,pcVar3);
        goto LAB_0018b932;
      }
      if (local_70 != (char *)&local_68) {
        operator_delete(local_70);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xa4));
  }
  local_7c = (undefined1 *)(auStack_50);
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_0018b5dc((uint *)((uint *)local_58));
  puVar1 = (undefined4 *)((undefined4 *)
           std____cxx11__string___M_replace((uint)local_58,0,(char *)0x0,*(uint *)(param_1 + 0x68)));
  puVar5 = (undefined4 *)(puVar1 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar1);
  if (local_40 == puVar5) {
    local_38 = *puVar5;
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
  *puVar1 = puVar5;
  puVar1[1] = 0;
  puVar1 = (undefined4 *)((undefined4 *)
           std____cxx11__string___M_append((char *)&local_40,*(uint *)(param_1 + 0x80)));
  pcVar3 = (char *)((char *)(puVar1 + 2));
  local_70 = (char *)((char *)*puVar1);
  if (local_70 == pcVar3) {
    local_68 = *(undefined4 *)pcVar3;
    uStack_60 = puVar1[4];
    uStack_5c = puVar1[5];
    uStack_64 = puVar1[3];
    local_70 = (char *)((char *)&local_68);
  }
  else {
    local_68 = puVar1[2];
  }
  local_6c = puVar1[1];
  *puVar1 = pcVar3;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58[0] != local_7c) {
    operator_delete(local_58[0]);
  }
  iVar4 = std__filebuf__open(param_1 + 0xb0,local_70,0x16);
  if (iVar4 == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac;
    std__ios__clear(iVar4,*(uint *)(iVar4 + 0x14) | 4);
  }
  else {
    std__ios__clear(*(int *)(*(int *)(param_1 + 0xac) + -0xc) + param_1 + 0xac,0);
  }
  iVar4 = std____basic_file_char___is_open();
  ceres_24f8a8((undefined4 *)(&local_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc")
               ,(undefined4)(0xd3));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"simplelog: ate open ",0x14);
  poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,local_70,local_6c));
  if (iVar4 == 0) {
    iVar4 = 5;
    pcVar3 = (char *)(" fail");
  }
  else {
    iVar4 = 3;
    pcVar3 = (char *)(" OK");
  }
  std____ostream_insert_char_std__char_traits_char(poVar2,pcVar3,iVar4);
  ceres_24ff84((undefined4 *)(&local_40));
  printf("simplelog: ate open %s %s\n",local_70,pcVar3);
LAB_0018b932:
  if (local_70 != (char *)&local_68) {
    operator_delete(local_70);
  }
  return;
}

