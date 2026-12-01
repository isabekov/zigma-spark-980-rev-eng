
undefined4 * FUN_0016db0c(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  longlong lVar8;
  uint *local_c4;
  undefined4 auStack_b8 [2];
  uint *local_b0;
  int local_ac;
  uint local_a8 [4];
  uint *local_98;
  int local_94;
  uint local_90 [4];
  undefined4 *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  piVar5 = (int *)(param_1 + 0x25);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[10] = 0;
  *param_1 = &DAT_004644d4;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = param_1 + 0x1c;
  param_1[0x1d] = param_1 + 0x1c;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  std__ios_base__ios_base((ios_base *)(param_1 + 0x329b));
  param_1[0x32b7] = 0;
  *(undefined1 *)(param_1 + 0x32b8) = 0;
  *(undefined1 *)((int)param_1 + 0xcae1) = 0;
  param_1[0x32b9] = 0;
  param_1[0x32ba] = 0;
  param_1[0x32bb] = 0;
  param_1[0x32bc] = 0;
  param_1[0x25] = &DAT_00463ba4;
  param_1[0x329b] = &DAT_00463bb8;
  std__ios__init((streambuf *)(param_1 + 0x329b));
  param_1[0x25] = &DAT_00463bcc;
  param_1[0x329b] = &DAT_00463be0;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x26));
  std__ios__init((streambuf *)(*(int *)(param_1[0x25] + -0xc) + (int)piVar5));
  param_1[0x25] = &DAT_0045f3dc;
  param_1[0x329b] = &DAT_0045f3f0;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x48));
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x48] = &PTR_ulog_filebuf_vf00_1_00463b20;
  param_1[0x6a] = param_1 + 0x6c;
  param_1[0x2170] = 0;
  param_1[0x25] = &DAT_0045f424;
  param_1[0x329b] = &DAT_0045f438;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x2171));
  param_1[0x2171] = &PTR_zlog_filebuf_vf00_1_00463b60;
  param_1[0x2193] = param_1 + 0x2195;
  param_1[0x2194] = 0;
  *(undefined1 *)(param_1 + 0x2195) = 0;
  param_1[0x329a] = 0;
  param_1[0x2199] = 0xffffffff;
  param_1[0x32bd] = 0;
  param_1[0x32be] = 0;
  param_1[0x32bf] = 0;
  param_1[0x32c0] = 0;
  param_1[0x32c1] = 0;
  param_1[0x32c2] = 0;
  param_1[0x32c5] = 0;
  param_1[0x32c9] = 0;
  param_1[0x32cb] = 0;
  param_1[0x32cc] = 0;
  param_1[0x32cd] = 0;
  param_1[0x32ce] = 0;
  param_1[0x32cf] = 0;
  param_1[0x32d0] = 0;
  param_1[0x32d1] = 0;
  param_1[0x32d2] = 0;
  param_1[0x32d3] = 0;
  param_1[0x32d4] = 0;
  uVar2 = FUN_0004badc((char *)("HOSLAM_SAVE_LASER"),(uint)(0));
  bVar1 = FUN_0004be1c();
  if ((uVar2 & bVar1) == 0) goto LAB_0016dd08;
  FUN_0004d808((uint *)((uint *)&local_98));
  FUN_0004bec4((uint *)((uint *)&local_b0));
  if (local_98 == local_90) {
    local_90[0] = 0xf;
  }
  if (local_90[0] < (uint)(local_94 + local_ac)) {
    if (local_b0 == local_a8) {
      local_a8[0] = 0xf;
    }
    if (local_a8[0] < (uint)(local_94 + local_ac)) goto LAB_0016dda6;
    puVar4 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_b0,0,(char *)0x0,(uint)local_98));
  }
  else {
LAB_0016dda6:
    puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_98,(uint)local_b0));
  }
  local_c4 = (uint *)(local_a8);
  puVar6 = (undefined4 *)(puVar4 + 2);
  if ((undefined4 *)*puVar4 == puVar6) {
    local_78 = *puVar6;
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
  *(undefined1 *)(puVar4 + 2) = 0;
  puVar4[1] = 0;
  *puVar4 = puVar6;
  if (0x7fffffffU - local_7c < 8) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_80,0x3cc698));
  pcVar7 = (char *)((char *)(puVar4 + 2));
  local_68 = (char *)((char *)*puVar4);
  if (local_68 == pcVar7) {
    local_60 = *(undefined4 *)pcVar7;
    uStack_5c = puVar4[3];
    uStack_58 = puVar4[4];
    uStack_54 = puVar4[5];
    local_68 = (char *)((char *)&local_60);
  }
  else {
    local_60 = puVar4[2];
  }
  local_64 = puVar4[1];
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = pcVar7;
  puVar4[1] = 0;
  ceres_24f8a8((undefined4 *)(auStack_b8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),(undefined4)(0x178));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_b8)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"laser filename=",0xf);
  std____ostream_insert_char_std__char_traits_char(poVar3,local_68,local_64);
  ceres_24ff84((undefined4 *)(auStack_b8));
  FUN_001903a0((int *)(piVar5),(undefined4 *)(&local_68),(uint)(0x34));
  if (param_1[0x32a0] == 0) {
    memset(&local_50,0,0x28);
    local_50 = 0x736c6d61;
    local_4c = 1;
    std__ostream__write((char *)piVar5,(int)&local_50);
  }
  if (local_68 != (char *)&local_60) {
    operator_delete(local_68);
  }
  if (local_80 != &local_78) {
    operator_delete(local_80);
  }
  if (local_b0 != local_c4) {
    operator_delete(local_b0);
  }
  if (local_98 != local_90) {
    operator_delete(local_98);
  }
LAB_0016dd08:
  *param_1 = &PTR_Vrep_serial_adapter_vf00_1_00462620;
  ceres_24f8a8((undefined4 *)(&local_50),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/vrep_serial_adapter.cc"),
               (undefined4)(0x15));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_50)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"hello laser Vrep Serial...",0x1a);
  piVar5 = (int *)(*(int **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x7c));
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar5[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar5 + 0x18))(piVar5,10);
    }
  }
  std__ostream__put((char)poVar3);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(&local_50));
  lVar8 = FUN_0004be44();
  *(longlong *)(param_1 + 0x32d6) = lVar8;
  return (undefined4 *)(param_1);
}

