
void FUN_0018ba24(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ostream *poVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  longlong lVar9;
  uint local_80;
  int iStack_7c;
  char *local_70;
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
  
  if (*(char *)(param_1 + 100) != '\0') {
    iVar6 = param_1 + 0xac;
    iVar1 = std____basic_file_char___is_open();
    if ((iVar1 == 0) ||
       (std__ostream__tellp(), bVar8 = *(uint *)(param_1 + 0xa0) < local_80,
       (int)(-(uint)bVar8 - iStack_7c) < 0 !=
       (SBORROW4(0,iStack_7c) != SBORROW4(-iStack_7c,(uint)bVar8)))) {
      iVar1 = std__filebuf__close();
      if (iVar1 == 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + iVar6;
        std__ios__clear(iVar1,*(uint *)(iVar1 + 0x14) | 4);
      }
      lVar9 = __aeabi_idivmod(*(int *)(param_1 + 0x98) + 1,*(int *)(param_1 + 0xa4));
      *(int *)(param_1 + 0x98) = (int)((ulonglong)lVar9 >> 0x20);
      FUN_0018b5dc((uint *)((uint *)local_58));
      puVar2 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace
                         ((uint)local_58,0,(char *)0x0,*(uint *)(param_1 + 0x68)));
      puVar7 = (undefined4 *)(puVar2 + 2);
      local_40 = (undefined4 *)((undefined4 *)*puVar2);
      if (local_40 == puVar7) {
        local_38 = *puVar7;
        uStack_34 = puVar2[3];
        uStack_30 = puVar2[4];
        uStack_2c = puVar2[5];
        local_40 = (undefined4 *)(&local_38);
      }
      else {
        local_38 = puVar2[2];
      }
      local_3c = puVar2[1];
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = puVar7;
      puVar2[1] = 0;
      puVar2 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_append((char *)&local_40,*(uint *)(param_1 + 0x80)));
      pcVar5 = (char *)((char *)(puVar2 + 2));
      local_70 = (char *)((char *)*puVar2);
      if (local_70 == pcVar5) {
        local_68 = *(undefined4 *)pcVar5;
        uStack_60 = puVar2[4];
        uStack_5c = puVar2[5];
        uStack_64 = puVar2[3];
        local_70 = (char *)((char *)&local_68);
      }
      else {
        local_68 = puVar2[2];
      }
      iVar1 = puVar2[1];
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = pcVar5;
      puVar2[1] = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      iVar3 = std__filebuf__open(param_1 + 0xb0,local_70,0x16);
      if (iVar3 == 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0xac) + -0xc) + iVar6;
        std__ios__clear(iVar6,*(uint *)(iVar6 + 0x14) | 4);
      }
      else {
        std__ios__clear(*(int *)(*(int *)(param_1 + 0xac) + -0xc) + iVar6,0);
      }
      iVar6 = std____basic_file_char___is_open();
      FUN_0004ca48((undefined4 *)(&local_40),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc")
                   ,(undefined4)(0xdf),(int)(2));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_40)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"simplelog: switch to ",0x15);
      poVar4 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar4,local_70,iVar1));
      if (iVar6 == 0) {
        iVar1 = 5;
        pcVar5 = (char *)(" fail");
      }
      else {
        iVar1 = 3;
        pcVar5 = (char *)(" OK");
      }
      std____ostream_insert_char_std__char_traits_char(poVar4,pcVar5,iVar1);
      puVar2 = (undefined4 *)(local_40);
      if (local_40 != (undefined4 *)0x0) {
        ceres_24ff84((undefined4 *)(local_40));
        operator_delete_ov2(puVar2,8);
      }
      printf("simplelog: switch to %s %s\n",local_70,pcVar5);
      if (local_70 != (char *)&local_68) {
        operator_delete(local_70);
      }
    }
  }
  return;
}

