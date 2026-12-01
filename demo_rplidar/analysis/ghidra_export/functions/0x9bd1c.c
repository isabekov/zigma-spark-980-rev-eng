
void FUN_0009bd1c(int param_1,undefined1 param_2)

{
  ostream *poVar1;
  char *pcVar2;
  int iVar3;
  undefined4 auStack_18 [2];
  
  *(undefined1 *)(param_1 + 0x41) = param_2;
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x116));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_cal_state ",0xe);
  if (*(char *)(param_1 + 0x41) == '\0') {
    iVar3 = 3;
    pcVar2 = (char *)((char *)&DAT_003d069c);
  }
  else {
    iVar3 = 2;
    pcVar2 = (char *)("on");
  }
  std____ostream_insert_char_std__char_traits_char(poVar1,pcVar2,iVar3);
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

