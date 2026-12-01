
void FUN_0002b148(void)

{
  char *pcVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined4 auStack_18 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x90f))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"version=",8);
  pcVar1 = (char *)(DAT_00468ae4);
  if (DAT_00468ae4 == (char *)0x0) {
    std__ios__clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(DAT_00468ae4);
    std____ostream_insert_char_std__char_traits_char(poVar2,pcVar1,sVar3);
  }
  std____ostream_insert_char_std__char_traits_char(poVar2," git=",5);
  pcVar1 = (char *)(DAT_00468aec);
  if (DAT_00468aec == (char *)0x0) {
    std__ios__clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(DAT_00468aec);
    std____ostream_insert_char_std__char_traits_char(poVar2,pcVar1,sVar3);
  }
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  pcVar1 = (char *)(DAT_00468ae8);
  if (DAT_00468ae8 == (char *)0x0) {
    std__ios__clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
    ceres_24ff84((undefined4 *)(auStack_18));
    return;
  }
  sVar3 = strlen(DAT_00468ae8);
  std____ostream_insert_char_std__char_traits_char(poVar2,pcVar1,sVar3);
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

