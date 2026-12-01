
void FUN_00075184(int param_1)

{
  undefined1 *__ptr;
  int *piVar1;
  ostream *poVar2;
  uint __n;
  size_t __size;
  int iVar3;
  undefined4 auStack_220 [2];
  undefined1 *local_218;
  uint local_214;
  undefined1 auStack_210 [508];
  
  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  __n = iVar3 - 4;
  if (0x200 < __n) {
    ceres_24f8a8((undefined4 *)(&local_218),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x536));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_218)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"vrep message length, wrong",0x1a);
    std__ostream___M_insert_unsigned_long((ulong)poVar2);
    ceres_24ff84((undefined4 *)(&local_218));
    return;
  }
  if (*(int *)(param_1 + 8) == 1) {
    memset(&local_218,0,0x200);
    local_218 = (undefined1 *)((undefined1 *)0xf1);
    local_214 = __n;
    if (__n != 0) {
      memcpy(auStack_210,(void *)(param_1 + 0xc),__n);
    }
    msgsnd(DAT_00468b50,&local_218,iVar3 + 4,0x800);
    return;
  }
  if ((*(int *)(param_1 + 8) == 2) && (*(char *)(param_1 + 0xc) == '\x01')) {
    FUN_0002c294((int *)((int *)&local_218));
    __size = local_214 + 1;
    __ptr = (undefined1 *)(malloc(__size));
    if (__ptr == (undefined1 *)0x0) {
      ceres_24f8a8((undefined4 *)(auStack_220),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x552))
      ;
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_220)));
      std__operator(poVar2,"malloc memory for version string, failed!");
      ceres_24ff84((undefined4 *)(auStack_220));
      if (local_218 == auStack_210) {
        return;
      }
    }
    else {
      *__ptr = (char)__size;
      memcpy(__ptr + 1,local_218,local_214);
      piVar1 = (int *)((int *)FUN_0002a36c());
      FUN_0006a660((int *)(piVar1),(undefined4)(5),(void *)(__ptr),(size_t)(__size));
      free(__ptr);
      if (local_218 == auStack_210) {
        return;
      }
    }
    operator_delete(local_218);
  }
  return;
}

