
/* WARNING: Removing unreachable block (ram,0x0014a2be) */

undefined4 FUN_00149f14(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *apuStack_9e40 [2];
  undefined1 auStack_9e38 [16];
  int local_9e28;
  int local_9e24;
  int local_9e20;
  int local_9e1c;
  int local_9e18;
  undefined4 local_9e14;
  undefined4 local_9e10;
  undefined4 local_9e0c;
  undefined4 local_9e08;
  undefined4 local_9e04;
  undefined4 local_9e00;
  undefined4 local_9dfc;
  undefined4 local_9df8;
  undefined1 auStack_9df4 [6164];
  undefined1 *puStack_85e0;
  code *local_85dc [7];
  locale alStack_85c0 [28];
  __basic_file_char a_Stack_85a4 [80];
  undefined1 **local_8554 [7];
  locale alStack_8538 [28];
  __basic_file_char a_Stack_851c [80];
  undefined1 *local_84cc;
  undefined4 local_84c8;
  undefined1 local_84c4 [33808];
  undefined4 uStack_b4;
  code *apcStack_b0 [5];
  int iStack_9c;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  memset(&local_9e28,0,0x1848);
  puVar6 = (undefined4 *)((undefined4 *)*param_4);
  local_9e24 = param_3[0xc];
  local_9e28 = param_3[0xb];
  local_9e20 = param_3[0xd];
  uVar8 = param_4[1] - (int)puVar6 >> 2;
  local_9e1c = param_3[0xe];
  local_9e18 = param_3[0xf];
  if (((uVar8 == 0) || (local_9e14 = *puVar6, uVar8 < 2)) || (local_9e10 = puVar6[1], uVar8 == 2)) {
    local_9e0c = 0;
LAB_00149fac:
    local_9e08 = 0;
LAB_00149fb0:
    local_9e04 = 0;
LAB_00149fb4:
    local_9e00 = 0;
LAB_00149fb8:
    local_9dfc = 0;
    local_9df8 = 0;
    bVar1 = FUN_0004be1c();
  }
  else {
    local_9e0c = puVar6[2];
    if (uVar8 == 3) goto LAB_00149fac;
    local_9e08 = puVar6[3];
    if (uVar8 == 4) goto LAB_00149fb0;
    local_9e04 = puVar6[4];
    if (uVar8 == 5) goto LAB_00149fb4;
    local_9e00 = puVar6[5];
    if (uVar8 == 6) goto LAB_00149fb8;
    local_9dfc = puVar6[6];
    if (uVar8 == 7) {
      local_9df8 = 0;
    }
    else {
      local_9df8 = puVar6[7];
    }
    bVar1 = FUN_0004be1c();
  }
  if (!bVar1) {
    return 1;
  }
  DataMemoryBarrier(0x1b);
  uVar8 = DAT_004c0e38 & 1;
  if (((DAT_004c0e38 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004c0e38), iVar3 != 0)) {
    DAT_004c0e40 = uVar8;
    DAT_004c0e44 = uVar8;
    DAT_004c0e48 = uVar8;
    DAT_004c0e4c = uVar8;
    DAT_004c0e50 = uVar8;
    DAT_004c0e54 = uVar8;
    DAT_004c0e58 = uVar8;
    memset(&DAT_004c0e5c,uVar8,0x1010);
    memset(&DAT_004c1e6c,uVar8,0x800);
    DAT_004c266c = 1;
    DAT_004c2670 = uVar8;
    DAT_004c2674 = uVar8;
    DAT_004c2678 = uVar8;
    DAT_004c267c = uVar8;
    DAT_004c2680 = uVar8;
    DAT_004c2684 = uVar8;
    DAT_004c2688 = uVar8;
    DAT_004c268c = uVar8;
    DAT_004c2690 = uVar8;
    __cxa_guard_release(&DAT_004c0e38);
    __aeabi_atexit(&DAT_004c0e40,FUN_00149938 + 1,&DAT_004687e8);
  }
  ceres_24f8a8((undefined4 *)((undefined4 *)&puStack_85e0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
               ,(undefined4)(0x45));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&puStack_85e0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"TopoGraph::SaveTopo(root=",0x19);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)((undefined4 *)&puStack_85e0));
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004c0e40);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  memcpy(auStack_9df4,&DAT_004c0e58,0x1814);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c0e40);
  std__ios_base__ios_base((ios_base *)apcStack_b0);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00464494);
  puStack_85e0 = (undefined1 *)(&DAT_00464480);
  std__ios__init((streambuf *)apcStack_b0);
  puStack_85e0 = (undefined1 *)(&DAT_004644a8);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_004644bc);
  std__filebuf__filebuf((filebuf *)local_85dc);
  std__ios__init((streambuf *)((ostream *)&puStack_85e0 + *(int *)(puStack_85e0 + -0xc)));
  puStack_85e0 = (undefined1 *)(&DAT_0046241c);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00462430);
  std__filebuf__filebuf((filebuf *)local_8554);
  local_84cc = (undefined1 *)(local_84c4);
  local_84c8 = 0;
  local_84c4[0] = 0;
  local_8554[0] = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  uStack_b4 = 0;
  uVar8 = FUN_0004badc((char *)("HOSLAM_PACK_DEBUG_INFO"),(uint)(1));
  if (uVar8 == 0) {
    FUN_0018e338((int *)((int *)&puStack_85e0),(undefined4 *)(param_2),(uint)(0x34));
    if (iStack_9c != 0) goto LAB_0014a184;
LAB_0014a32c:
    std__ostream__write((char *)&puStack_85e0,(int)&local_9e28);
    std__ostream__write((char *)&puStack_85e0,*param_3);
    std__ostream__write((char *)&puStack_85e0,param_3[3]);
    FUN_000a423c((int *)((int *)&puStack_85e0));
    FUN_0018e3b0((int *)((int *)&puStack_85e0));
    if (uVar8 == 0) goto LAB_0014a184;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90((uint *)((uint *)apuStack_9e40));
    FUN_0018e338((int *)((int *)&puStack_85e0),(undefined4 *)(apuStack_9e40),(uint)(0x15));
    if (apuStack_9e40[0] != auStack_9e38) {
      operator_delete(apuStack_9e40[0]);
    }
    if (iStack_9c == 0) {
      apuStack_9e40[0] = (undefined1 *)((undefined1 *)param_2[1]);
      std__ostream__write((char *)&puStack_85e0,(int)apuStack_9e40);
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)&puStack_85e0,(char *)*param_2,param_2[1]);
      iVar7 = param_3[4];
      iVar3 = param_3[3];
      iVar5 = *param_3;
      iVar9 = param_3[1];
      iVar4 = FUN_000a442c();
      apuStack_9e40[0] = (undefined1 *)((undefined1 *)((iVar7 - iVar3) + (iVar9 - iVar5) + 0x1848 + iVar4));
      std__ostream__write((char *)&puStack_85e0,(int)apuStack_9e40);
      if (iStack_9c == 0) goto LAB_0014a32c;
    }
  }
  FUN_0004bf64();
LAB_0014a184:
  local_8554[0] = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  puStack_85e0 = (undefined1 *)(&DAT_0046241c);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00462430);
  if (local_84cc != local_84c4) {
    operator_delete(local_84cc);
  }
  local_8554[0] = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_851c);
  local_8554[0] = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_8538);
  local_85dc[0] = (undefined1 *)(std__ios_base__Init__Init);
  puStack_85e0 = (undefined1 *)(&DAT_004644a8);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_004644bc);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_85a4);
  local_85dc[0] = (undefined1 *)(link);
  std__locale___locale(alStack_85c0);
  puStack_85e0 = (undefined1 *)(&DAT_00464480);
  apcStack_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)apcStack_b0);
  return 1;
}

