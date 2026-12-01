
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00171688(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  ostream *poVar6;
  int iVar7;
  code *pcVar8;
  void *pvVar9;
  undefined1 uVar10;
  int iVar11;
  longlong lVar12;
  undefined4 uStack_18c;
  undefined4 auStack_180 [2];
  undefined4 auStack_178 [2];
  uint local_170;
  int local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  void *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  code *local_140;
  uint local_13c;
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file_char a_Stack_100 [80];
  code *local_b0 [5];
  int local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  *(undefined1 *)(param_1 + 4) = 0;
  lVar12 = FUN_0004be44();
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar1 = hypot;
  pcVar8 = (undefined1 *)(append);
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140 = (undefined1 *)(pcVar8);
  *(undefined4 *)((int)&local_140 + *(int *)(append + -0xc)) = hypot;
  local_13c = 0;
  std__ios__init((streambuf *)((int)&local_140 + *(int *)(pcVar8 + -0xc)));
  local_140 = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar4 = std__filebuf__open((filebuf *)local_138,*param_2,0xc);
  if (iVar4 == 0) {
    std__ios__clear((char *)((int)&local_140 + *(int *)(local_140 + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140 + -0xc)) | 4);
  }
  else {
    std__ios__clear((char *)((int)&local_140 + *(int *)(local_140 + -0xc)),0);
  }
  if (local_9c == 0) {
    std__istream__seekg(&local_140,2,0,0,2);
    std__istream__tellg();
    std__istream__seekg(&local_140,0,0,0,0);
    piVar5 = (int *)(operator_new_26d738(local_170));
    std__istream__read((char *)&local_140,(int)piVar5);
    if (local_170 != local_13c) {
      ceres_24f8a8((undefined4 *)(auStack_180),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/maps_file.cc")
                   ,(undefined4)(0x4c));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_180)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"MapsFile::parse(),read ",0x17);
      poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,local_13c));
      std____ostream_insert_char_std__char_traits_char(poVar6,"bytes,real=",0xb);
      std__ostream__operator(poVar6,local_170);
      uVar10 = 0;
      ceres_24ff84((undefined4 *)(auStack_180));
      goto LAB_001718a0;
    }
    iVar11 = piVar5[0x45];
    piVar5[0x45] = 0;
    iVar4 = FUN_0004c568((int)((int)piVar5),(int)(local_170));
    if (iVar11 == iVar4) {
      *(undefined1 *)(param_1 + 4) = 1;
      iVar7 = *piVar5;
      iVar4 = piVar5[4];
      iVar11 = piVar5[3];
      *(int *)(param_1 + 8) = iVar7;
      *(int *)(param_1 + 0xc) = iVar4;
      *(int *)(param_1 + 0x10) = iVar11;
      if (iVar7 != 0) {
        FUN_0004c45c((undefined4 *)(piVar5 + 0x46));
        FUN_001715f0((int *)(&local_15c),(undefined4)(param_1),(int *)(piVar5 + 0x47));
        uVar3 = local_148;
        pvVar2 = (void *)(local_14c);
        pvVar9 = (void *)(*(void **)(param_1 + 0x24));
        *(int *)(param_1 + 0x14) = local_15c;
        *(undefined4 *)(param_1 + 0x18) = uStack_158;
        *(undefined4 *)(param_1 + 0x1c) = uStack_154;
        *(undefined4 *)(param_1 + 0x20) = uStack_150;
        local_14c = (void *)((void *)0x0);
        local_148 = 0;
        *(void **)(param_1 + 0x24) = (void *)(pvVar2);
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        *(undefined4 *)(param_1 + 0x2c) = local_144;
        local_144 = 0;
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
          if (local_14c != (void *)0x0) {
            operator_delete(local_14c);
          }
        }
      }
    }
    operator_delete_f71457(piVar5);
  }
  iVar4 = std__filebuf__close();
  if (iVar4 == 0) {
    std__ios__clear((char *)((int)&local_140 + *(int *)(local_140 + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140 + -0xc)) | 4);
  }
  FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_178),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/maps_file.cc"),
               (undefined4)(0x6f));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_178)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"MapsFile::parse(),file=",0x17);
  poVar6 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar6,(char *)*param_2,param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar6,",version=",9);
  poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar6));
  std____ostream_insert_char_std__char_traits_char(poVar6,",m_valid=",9);
  poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
  std____ostream_insert_char_std__char_traits_char(poVar6,",m_uniqueID=",0xc);
  poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar6));
  std____ostream_insert_char_std__char_traits_char(poVar6,",t=",3);
  uStack_18c = (undefined4)((ulonglong)lVar12 >> 0x20);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(uStack_18c,poVar6));
  ceres_24ff84((undefined4 *)(auStack_178));
  uVar10 = *(undefined1 *)(param_1 + 4);
LAB_001718a0:
  local_140 = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_140 = (undefined1 *)(pcVar8);
  *(undefined4 *)((int)&local_140 + *(int *)(pcVar8 + -0xc)) = uVar1;
  local_13c = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return uVar10;
}

