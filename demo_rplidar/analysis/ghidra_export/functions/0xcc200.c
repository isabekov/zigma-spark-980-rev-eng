
void FUN_000cc200(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_30 [3];
  
  memcpy((void *)(param_1 + 0x11a0),&DAT_0048f8dc,0x408);
  cVar2 = DAT_0048fce8;
  uVar1 = DAT_0048fce4;
  *(char *)(param_1 + 0x15ac) = DAT_0048fce8;
  *(undefined4 *)(param_1 + 0x15a8) = uVar1;
  if (cVar2 != '\0') {
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                 ,(undefined4)(0x5ef));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"\t\tWaypoint updated\t",0x13);
    poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*(int *)(param_1 + 0x15a8)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"waypoints\n",10);
    ceres_24ff84((undefined4 *)(auStack_30));
    if (0 < *(int *)(param_1 + 0x15a8)) {
      iVar4 = param_1 + 0x11b4;
      iVar5 = 0;
      do {
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                     ,(undefined4)(0x5f2));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"\t\tWaypoint ",0xb);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar5));
        std____ostream_insert_char_std__char_traits_char(poVar3,"\t[x: ",5);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar4 + -0x14)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"\ty: ",4);
        HintPreloadData(iVar4);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar4 + -0x10)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"]\n",2);
        iVar5 = iVar5 + 1;
        ceres_24ff84((undefined4 *)(auStack_30));
        iVar4 = iVar4 + 8;
      } while (iVar5 < *(int *)(param_1 + 0x15a8));
    }
  }
  DAT_0048fce8 = 0;
  return;
}

