
/* WARNING: Removing unreachable block (ram,0x000e011c) */
/* WARNING: Removing unreachable block (ram,0x000e007a) */
/* WARNING: Removing unreachable block (ram,0x000e011e) */

undefined4 FUN_000dffa8(void)

{
  char cVar1;
  char *__s;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 auStack_5c [4];
  undefined4 auStack_4c [2];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char local_28 [16];
  
  local_2c = (char *)(&SUB_0000000a);
  builtin_strncpy(local_28,"/dev/ttyS0",0xb);
  local_30 = (char *)(local_28);
  __s = (char *)(getenv("DEV_HOSLAM_380_LOG"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&local_30,0,local_2c,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_5c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
               ,(undefined4)(0x3a7));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5c)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"DEV_HOSLAM_380_LOG=",0x13);
  std____ostream_insert_char_std__char_traits_char(poVar2,local_30,(int)local_2c);
  ceres_24ff84((undefined4 *)(auStack_5c));
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a5798);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  if ((*(undefined4 **)&DAT_004a58e8) == (undefined4 *)0x0) {
    local_44 = 0xffffffff;
    local_40 = 0x14;
    local_38 = 0x14;
    local_3c = 0;
    local_34 = 0;
    puVar4 = (undefined4 *)(operator_new(8));
    FUN_000d38bc((undefined4 *)(puVar4),(undefined4)(&local_30),(undefined4)(0x1c200),(undefined4)(local_44));
    (*(undefined4 **)&DAT_004a58e8) = (undefined4 *)(puVar4);
    cVar1 = FUN_000d392c((int)((int)puVar4));
    if (cVar1 == '\0') {
      ceres_24f8a8((undefined4 *)(auStack_4c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                   ,(undefined4)(0x3b4));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_4c)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"console serial port open fail",0x1d);
      ceres_24ff84((undefined4 *)(auStack_4c));
      (*(undefined4 **)&DAT_004a58e8) = (undefined4 *)((undefined4 *)0x0);
      uVar5 = 0xffffffff;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
      goto LAB_000e0068;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
  ceres_24f8a8((undefined4 *)(&local_44),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
               ,(undefined4)(0x3ba));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"console serial open success",0x1b);
  uVar5 = 0;
  ceres_24ff84((undefined4 *)(&local_44));
LAB_000e0068:
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return uVar5;
}

