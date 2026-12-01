
/* WARNING: Removing unreachable block (ram,0x00153412) */
/* WARNING: Removing unreachable block (ram,0x00153416) */
/* WARNING: Removing unreachable block (ram,0x0015341a) */
/* WARNING: Removing unreachable block (ram,0x0015341e) */

void FUN_0015337c(int param_1,float *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/eslam_virtual_wall.cpp")
               ,(undefined4)(0x50b));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"virtual_wall_handle_380_command(cmd=",0x24);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004c26ac);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (param_1 == 1) {
    DAT_004c2ffc = 0;
    (*(undefined4 *)&DAT_004c2fd0) = 0xffffffff;
    (*(undefined4 *)&DAT_004c2fd4) = 0xffffffff;
    (*(undefined4 *)&DAT_004c2fd8) = 0xffffffff;
  }
  else if (param_1 == 2) {
    eslam_virtual_wall_log_150294((char *)("clear_room_lines\n"));
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 0x96;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 * 8;
      (&DAT_004c27dd)[iVar3] = (&DAT_004c27dd)[iVar3] & 0xfe;
    } while (iVar2 != 0x20);
    DAT_004c2fbc = 0;
    DAT_004c300c = DAT_004c3008;
    DAT_004c3018 = DAT_004c3014;
    DAT_004c2ffd = 0;
    (*(undefined4 *)&DAT_004c2fd0) = 0xffffffff;
    (*(undefined4 *)&DAT_004c2fd4) = 0xffffffff;
    (*(undefined4 *)&DAT_004c2fd8) = 0xffffffff;
  }
  else if (param_1 == 0) {
    FUN_001507cc((float *)(param_2));
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c26ac);
  return;
}

