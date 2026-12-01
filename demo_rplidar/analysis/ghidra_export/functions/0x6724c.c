
/* WARNING: Removing unreachable block (ram,0x000672ec) */

void FUN_0006724c(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *__ptr;
  int iVar4;
  ostream *poVar5;
  size_t __size;
  undefined4 auStack_28 [3];
  
  __size = param_4 + 0xc;
  __ptr = (undefined4 *)(malloc(__size));
  if (__ptr == (undefined4 *)0x0) {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x39f6));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char
              (poVar5,"send vrep message async:malloc memory failed!",0x2d);
    ceres_24ff84((undefined4 *)(auStack_28));
    return;
  }
  sVar1 = 0;
  if (param_3 != (void *)0x0) {
    sVar1 = param_4;
  }
  *__ptr = 0x4119;
  __ptr[1] = param_4 + 4;
  __ptr[2] = param_2;
  if ((param_3 != (void *)0x0 && param_4 != 0) && -1 < (int)sVar1) {
    memcpy(__ptr + 3,param_3,param_4);
  }
  cVar3 = FUN_000e0208();
  uVar2 = DAT_0048f50c;
  if (__size < 0x801 && cVar3 != '\0') {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar4);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4119),(int)((int)__ptr),(uint)(__size),(undefined4)(uVar2));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  free(__ptr);
  return;
}

