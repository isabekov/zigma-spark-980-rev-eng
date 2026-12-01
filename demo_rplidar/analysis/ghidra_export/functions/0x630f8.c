
void FUN_000630f8(int param_1)

{
  int *piVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_18 [3];
  
  puVar4 = (undefined4 *)((undefined4 *)(param_1 + 0x1e40));
  if ((int *)*puVar4 != (int *)0x0) {
    iVar3 = *(int *)*puVar4;
    *(undefined1 *)(param_1 + 0x1e44) = 1;
    if (iVar3 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_18),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xcd7))
      ;
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"\n\t\tCannot Kill DWA Thread\n",0x1a);
      ceres_24ff84((undefined4 *)(auStack_18));
      return;
    }
    std__thread__join();
    piVar1 = (int *)((int *)*puVar4);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std__terminate();
      }
      operator_delete_ov2(piVar1,4);
    }
    *puVar4 = 0;
    ceres_24f8a8((undefined4 *)(auStack_18),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xcd3));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"\n\t\tDWA Thread Ends\n",0x13);
    ceres_24ff84((undefined4 *)(auStack_18));
  }
  return;
}

