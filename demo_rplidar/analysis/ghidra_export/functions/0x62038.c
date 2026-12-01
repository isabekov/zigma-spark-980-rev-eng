
void FUN_00062038(int param_1,undefined4 param_2,undefined4 *param_3)

{
  size_t __n;
  ostream *poVar1;
  char *__s;
  undefined4 auStack_78 [2];
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined1 auStack_60 [68];
  
  __s = (char *)((char *)*param_3);
  __n = strlen(__s);
  memset(&local_70,0,0x50);
  local_70 = 0x47;
  local_6c = 0x48;
  local_68 = param_1;
  local_64 = param_2;
  if (__n - 1 < 0x3f) {
    memcpy(auStack_60,__s,__n);
    msgsnd(DAT_00468b50,&local_70,0x50,0x800);
    ceres_24f8a8((undefined4 *)(auStack_78),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x444));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_78)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"send_map_name_to_wifi,(",0x17);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar1,(char *)*param_3,param_3[1]));
    std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
    ceres_24ff84((undefined4 *)(auStack_78));
    return;
  }
  ceres_24f8a8((undefined4 *)(auStack_78),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x43f));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_78)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"error map name length,",0x16);
  std__ostream__operator(poVar1,__n);
  ceres_24ff84((undefined4 *)(auStack_78));
  return;
}

