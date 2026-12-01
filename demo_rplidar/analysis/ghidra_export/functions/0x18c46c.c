
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0018c46c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 *__src;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  ostream *poVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  void *pvVar10;
  undefined4 local_68;
  uint local_64;
  undefined4 auStack_60 [2];
  undefined1 *local_58;
  uint local_54;
  undefined1 auStack_50 [16];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];
  
  *param_1 = &PTR_SimpleLog_vf00_1_00464718;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xe] = 8;
  pvVar3 = (void *)(operator_new(0x20));
  param_1[0xd] = pvVar3;
  uVar9 = param_1[0xe] - 1 >> 1;
  pvVar10 = (void *)((void *)((int)pvVar3 + uVar9 * 4));
  pvVar4 = (void *)(operator_new(0x1f8));
  param_1[0x10] = pvVar4;
  param_1[0x14] = pvVar4;
  param_1[0xf] = pvVar4;
  param_1[0x13] = pvVar4;
  param_1[0x11] = (int)pvVar4 + 0x1f8;
  param_1[0x15] = (int)pvVar4 + 0x1f8;
  param_1[0x12] = pvVar10;
  param_1[0x16] = pvVar10;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  *(void **)((int)pvVar3 + uVar9 * 4) = (void *)(pvVar4);
  bVar2 = FUN_0004cb50();
  *(bool *)(param_1 + 0x19) = bVar2;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x27] = 0;
  param_1[0x20] = param_1 + 0x22;
  param_1[0x1a] = param_1 + 0x1c;
  std__ios_base__ios_base((ios_base *)(param_1 + 0x4e));
  *(undefined1 *)(param_1 + 0x6b) = 0;
  param_1[0x6a] = 0;
  *(undefined1 *)((int)param_1 + 0x1ad) = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x4e] = pwrite;
  uVar1 = cfsetispeed;
  iVar5 = *(int *)(_stringstream + -0xc);
  param_1[0x2b] = _stringstream;
  *(undefined4 *)((int)param_1 + iVar5 + 0xac) = uVar1;
  std__ios__init((streambuf *)((int)param_1 + iVar5 + 0xac));
  param_1[0x2b] = fprintf;
  param_1[0x4e] = std__streambuf__setp;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x2c));
  std__ios__init((streambuf *)(param_1 + 0x4e));
  std__ios_base__ios_base((ios_base *)(param_1 + 0x21bc));
  param_1[0x21d8] = 0;
  *(undefined1 *)(param_1 + 0x21d9) = 0;
  *(undefined1 *)((int)param_1 + 0x8765) = 0;
  param_1[0x21da] = 0;
  param_1[0x21db] = 0;
  param_1[0x21dc] = 0;
  param_1[0x21dd] = 0;
  param_1[0x21bc] = &DAT_00464494;
  param_1[0x70] = &DAT_00464480;
  std__ios__init((streambuf *)(param_1 + 0x21bc));
  param_1[0x70] = &DAT_004644a8;
  param_1[0x21bc] = &DAT_004644bc;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x71));
  std__ios__init((streambuf *)((int)param_1 + *(int *)(param_1[0x70] + -0xc) + 0x1c0));
  param_1[0x70] = &DAT_0046241c;
  param_1[0x21bc] = &DAT_00462430;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x93));
  param_1[0xb5] = param_1 + 0xb7;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  param_1[0x93] = &PTR_ulog_filebuf_vf00_1_00463b20;
  param_1[0x21bb] = 0;
  uVar9 = FUN_0004c884();
  if (uVar9 == 1) {
    lVar7 = 0x100000;
  }
  else {
    lVar7 = 0x180000;
  }
  lVar7 = FUN_0004bb24((char *)("HOSLAM_TMP_LOG_SIZE"),(long)(lVar7));
  param_1[0x28] = lVar7;
  lVar7 = FUN_0004bb24((char *)("HOSLAM_TMP_LOG_COUNT"),(long)(2));
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  param_1[0x29] = lVar7;
  param_1[0x2a] = (uint)param_1[0x28] >> 5;
  local_40 = (uint *)(local_38);
  FUN_0004bb40((uint *)((uint *)&local_58),(char *)("HOSLAM_TMP_LOG_DIR"),(undefined4 *)(&local_40));
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  __src = (undefined1 *)(local_58);
  if (local_54 == 0) {
    std____cxx11__string___M_replace((uint)(param_1 + 0x1a),0,(char *)param_1[0x1b],0x3e042c);
    std____cxx11__string___M_replace((uint)(param_1 + 0x20),0,(char *)param_1[0x21],0x3d9b9c);
    goto LAB_0018c6e8;
  }
  if (local_58 != (undefined1 *)-local_54 && local_58 == (undefined1 *)0x0) {
    local_40 = (uint *)(local_38);
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_64 = local_54;
  if (local_54 < 0x10) {
    if (local_54 != 1) {
      local_40 = (uint *)(local_38);
      goto LAB_0018c80c;
    }
    local_38[0] = CONCAT31(local_38[0]._1_3_,*local_58);
    local_40 = (uint *)(local_38);
  }
  else {
    local_40 = (uint *)(local_38);
    local_40 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_40,(uint)&local_64));
    local_38[0] = local_64;
LAB_0018c80c:
    memcpy(local_40,__src,local_54);
  }
  *(undefined1 *)((int)local_40 + local_64) = 0;
  local_3c = local_64;
  if (0x7fffffff - local_64 < 0xe) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_40,0x3e0444);
  puVar8 = (uint *)((uint *)param_1[0x1a]);
  if (local_40 == local_38) {
    std____cxx11__string___M_assign((string *)(param_1 + 0x1a));
  }
  else {
    if (param_1 + 0x1c == puVar8) {
      param_1[0x1a] = local_40;
      param_1[0x1b] = local_3c;
      param_1[0x1c] = local_38[0];
    }
    else {
      param_1[0x1a] = local_40;
      param_1[0x1b] = local_3c;
      uVar9 = param_1[0x1c];
      param_1[0x1c] = local_38[0];
      if (puVar8 != (uint *)0x0) {
        local_40 = (uint *)(puVar8);
        local_38[0] = uVar9;
        goto LAB_0018c852;
      }
    }
    local_40 = (uint *)(local_38);
  }
LAB_0018c852:
  local_3c = 0;
  *(undefined1 *)local_40 = 0;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  std____cxx11__string___M_replace((uint)(param_1 + 0x20),0,(char *)param_1[0x21],0x3e0454);
LAB_0018c6e8:
  if (*(char *)(param_1 + 0x19) != '\0') {
    ceres_24f8a8((undefined4 *)(auStack_60),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc")
                 ,(undefined4)(0x2c));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_60)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"simplelog: max_size=",0x14);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar6));
    std____ostream_insert_char_std__char_traits_char(poVar6,",max_count=",0xb);
    poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,param_1[0x29]));
    std____ostream_insert_char_std__char_traits_char(poVar6,",prefix=",8);
    poVar6 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                       (poVar6,(char *)param_1[0x1a],param_1[0x1b]));
    std____ostream_insert_char_std__char_traits_char(poVar6,",suffix=",8);
    std____ostream_insert_char_std__char_traits_char(poVar6,(char *)param_1[0x20],param_1[0x21]);
    ceres_24ff84((undefined4 *)(auStack_60));
    printf("simplelog: max_size=%d,max_count=%d,prefix=%s,suffix=%s\n",param_1[0x28],param_1[0x29],
           (void *)param_1[0x1a],(void *)param_1[0x20]);
  }
  FUN_0018b654((int)((int)param_1));
  local_68 = 0;
  local_40 = (uint *)(operator_new(0x10));
  local_40[1] = (uint)param_1;
  *local_40 = (uint)&DAT_004646f8;
  local_40[2] = 0x18c145;
  local_40[3] = 0;
  std__thread___M_start_thread(&local_68,&local_40,pthread_create);
  if (local_40 != (uint *)0x0) {
    (**(code **)(*local_40 + 4))();
  }
  if (param_1[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  param_1[0x18] = local_68;
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  return (undefined4 *)(param_1);
}

