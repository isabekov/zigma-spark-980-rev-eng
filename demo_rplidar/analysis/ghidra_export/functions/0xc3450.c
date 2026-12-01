
int FUN_000c3450(int param_1,int *param_2,int param_3,void *param_4,int param_5,undefined4 *param_6,
                undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,undefined4 *param_10,
                undefined4 *param_11,char param_12,char param_13)

{
  void *pvVar1;
  char cVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint local_98;
  int iStack_94;
  uint local_90;
  int iStack_8c;
  uint local_88;
  int iStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *local_6c;
  undefined4 uStack_68;
  int local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  void *local_58 [13];
  
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_6c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1662));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"Relocation::save_info(",0x16);
  poVar3 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar3,0)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar3,0)));
  std__operator(poVar3,")");
  ceres_24ff84((undefined4 *)((undefined4 *)&local_6c));
  if (param_2 == (int *)0x0) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1664));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
    std__operator(poVar3," fail, map_build NULL");
    ceres_24ff84((undefined4 *)((undefined4 *)&local_6c));
    return 0;
  }
  iVar4 = FUN_0004bc04();
  lVar10 = FUN_0004be44();
  iVar5 = FUN_000c328c((undefined4)(param_1),(int *)(param_2),(int)(param_3),(void *)(param_4));
  if (iVar5 == 0) {
    return 0;
  }
  lVar11 = FUN_0004be44();
  if (param_12 != '\0') {
    if (*(code **)(*param_2 + 0x28) == MapBuilder_vf10 + 1) {
      piVar7 = (int *)((int *)param_2[0x70]);
    }
    else {
      piVar7 = (int *)((int *)(**(code **)(*param_2 + 0x28))(param_2));
    }
    (**(code **)(*piVar7 + 0x50))((string *)&local_6c);
    FUN_000307f4((undefined4)(param_5),(void *)(*(void **)(param_5 + 8)));
    pvVar1 = (void *)(local_58[0]);
    iVar8 = param_5 + 4;
    *(undefined4 *)(param_5 + 8) = 0;
    *(undefined4 *)(param_5 + 0x14) = 0;
    *(int *)(param_5 + 0xc) = iVar8;
    *(int *)(param_5 + 0x10) = iVar8;
    if (local_64 != 0) {
      *(int *)(param_5 + 8) = local_64;
      *(undefined4 **)(param_5 + 0xc) = (undefined4 *)(local_60);
      *(undefined4 **)(param_5 + 0x10) = (undefined4 *)(local_5c);
      *(int *)(local_64 + 4) = iVar8;
      local_64 = 0;
      local_58[0] = (void *)((void *)0x0);
      local_60 = (undefined4 *)(&uStack_68);
      *(void **)(param_5 + 0x14) = (void *)(pvVar1);
      local_5c = (undefined4 *)(local_60);
    }
    FUN_000307f4((undefined4)((string *)&local_6c),(void *)((void *)0x0));
  }
  lVar12 = FUN_0004be44();
  if (param_13 != '\0') {
    FUN_000b4c1c((int)(param_1),(undefined4 *)(param_6));
  }
  FUN_000a4500((undefined4 *)((undefined4 *)&local_6c));
  FUN_000ae578((undefined4 *)(param_7),(undefined4 *)((undefined4 *)&local_6c));
  FUN_0002a964((int)((int)&local_6c));
  puVar6 = (undefined4 *)(FUN_00029eac());
  FUN_0010a64c((uint *)((uint *)&local_6c),(int)((int)puVar6));
  *param_8 = local_6c;
  param_8[1] = uStack_68;
  param_8[2] = local_64;
  param_8[3] = local_60;
  param_8[4] = local_5c;
  FUN_000acf7c((undefined4 *)(param_8 + 5),(undefined4 *)(local_58));
  if (local_58[0] != (void *)0x0) {
    operator_delete(local_58[0]);
  }
  puVar6 = (undefined4 *)(FUN_0002a2a8());
  cVar2 = FUN_000a2fa8((int)((int)puVar6),(undefined4 *)(param_9));
  if (cVar2 == '\0') {
    param_9[3] = 0;
    param_9[2] = 0;
    param_9[1] = 0;
    *param_9 = 0;
  }
  piVar7 = (int *)((int *)FUN_0002a36c());
  (**(code **)(*piVar7 + 0x10c))(&local_80,piVar7,0);
  *param_10 = local_80;
  param_10[1] = uStack_7c;
  param_10[2] = uStack_78;
  param_10[3] = uStack_74;
  piVar7 = (int *)((int *)FUN_0002a36c());
  (**(code **)(*piVar7 + 0x114))();
  puVar9 = (undefined1 *)(*(undefined1 **)(param_1 + 0xcdc));
  iVar8 = *(int *)(param_1 + 0xce0);
  *param_11 = extraout_s0;
  param_11[1] = extraout_s1;
  param_11[2] = extraout_s2;
  param_11[3] = extraout_s3;
  local_6c = (int *)(&local_64);
  FUN_000ad040((uint *)((uint *)&local_6c),(undefined1 *)(puVar9),(int)((int)(puVar9 + iVar8)));
  std____cxx11__string__operator((string *)(param_1 + 0xcc4),(string *)&local_6c);
  if (local_6c != &local_64) {
    operator_delete(local_6c);
  }
  lVar13 = FUN_0004be44();
  iVar8 = FUN_0004bc04();
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_6c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x168b));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  time=",7);
  uVar14 = __aeabi_uldivmod(lVar13 - lVar10,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar14 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"(",1);
  local_98 = (uint)lVar10;
  iStack_94 = (int)((ulonglong)lVar10 >> 0x20);
  local_88 = (uint)lVar11;
  iStack_84 = (int)((ulonglong)lVar11 >> 0x20);
  uVar14 = __aeabi_uldivmod(CONCAT44((iStack_84 - iStack_94) - (uint)(local_88 < local_98),
                                     local_88 - local_98),1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar14 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
  local_90 = (uint)lVar12;
  iStack_8c = (int)((ulonglong)lVar12 >> 0x20);
  uVar14 = __aeabi_uldivmod(CONCAT44((iStack_8c - iStack_84) - (uint)(local_90 < local_88),
                                     local_90 - local_88),1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar14 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
  uVar14 = __aeabi_uldivmod(lVar13 - lVar12,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar14 >> 0x20),poVar3)));
  std__operator(poVar3,")");
  ceres_24ff84((undefined4 *)((undefined4 *)&local_6c));
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_6c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1690));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  rss=",6);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar4));
  std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
  std__ostream__operator(poVar3,iVar8);
  ceres_24ff84((undefined4 *)((undefined4 *)&local_6c));
  return iVar5;
}

