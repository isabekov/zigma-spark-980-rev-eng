
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001906d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  code *pcVar7;
  code *local_140 [2];
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file_char a_Stack_100 [80];
  code *local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (DAT_004cfd34 == '\0') {
    uVar4 = FUN_0018e3fc((undefined4 *)(param_1),(undefined4 *)(param_2));
    return uVar4;
  }
  ceres_24f8a8((undefined4 *)(local_140),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x3c9)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_140)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"zlog copy ",10);
  poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,(char *)*param_1,param_1[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2," -> ",4);
  std____ostream_insert_char_std__char_traits_char(poVar2,(char *)*param_2,param_2[1]);
  ceres_24ff84((undefined4 *)(local_140));
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar1 = hypot;
  pcVar7 = (undefined1 *)(append);
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = (undefined1 *)(pcVar7);
  *(undefined4 *)((int)local_140 + *(int *)(append + -0xc)) = hypot;
  local_140[1] = (undefined1 *)((code *)0x0);
  std__ios__init((streambuf *)((int)local_140 + *(int *)(pcVar7 + -0xc)));
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar3 = std__filebuf__open((filebuf *)local_138,*param_1,8);
  if (iVar3 == 0) {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),0);
  }
  uVar4 = std____basic_file_char___is_open();
  if (uVar4 != 0) {
    if (DAT_004cfd38 != (code *)0x0) {
      iVar3 = (*DAT_004cfd38)(*param_2,0x241);
      if (-1 < iVar3) {
        pvVar5 = (void *)(operator_new_26d738(0x8000));
        while( true ) {
          iVar6 = std__istream__read((char *)local_140,(int)pvVar5);
          if (*(int *)(iVar6 + 4) == 0) break;
          if (DAT_004cfd3c != (code *)0x0) {
            (*DAT_004cfd3c)(iVar3,pvVar5);
          }
        }
        operator_delete_f71457(pvVar5);
        iVar6 = std__filebuf__close();
        if (iVar6 == 0) {
          std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                          *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
        }
        if (DAT_004cfd40 != (code *)0x0) {
          (*DAT_004cfd40)(iVar3);
        }
        goto LAB_0019083c;
      }
    }
    iVar3 = std__filebuf__close();
    if (iVar3 == 0) {
      std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                      *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
    }
  }
  uVar4 = 0;
LAB_0019083c:
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_140[0] = (undefined1 *)(pcVar7);
  *(undefined4 *)((int)local_140 + *(int *)(pcVar7 + -0xc)) = uVar1;
  local_140[1] = (undefined1 *)((code *)0x0);
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return uVar4;
}

