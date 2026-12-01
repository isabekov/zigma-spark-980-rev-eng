
void eslam_virtual_wall_log_150294(char *fmt,...)

{
  int iVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 auStack_30 [3];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004c26c4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  vsnprintf(&DAT_004c26dc,0x100,fmt,&uStack_c);
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/eslam_virtual_wall.cpp")
               ,(undefined4)(0x4a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  sVar3 = strlen(&DAT_004c26dc);
  std____ostream_insert_char_std__char_traits_char(poVar2,&DAT_004c26dc,sVar3);
  ceres_24ff84((undefined4 *)(auStack_30));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c26c4);
  return;
}

