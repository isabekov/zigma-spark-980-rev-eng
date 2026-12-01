
undefined4 FUN_001ca6bc(void)

{
  char cVar1;
  char cVar2;
  pthread_mutex_t *ppVar3;
  int iVar4;
  
  cVar1 = FUN_001eadb4();
  cVar2 = FUN_001eadee();
  ppVar3 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x2d),(int)(0)));
  if (ppVar3 == (pthread_mutex_t *)0x1) {
    FUN_001ead90((byte)(0));
    FUN_001eadca((byte)(0));
  }
  else if ((cVar1 != '\0') || (cVar2 != '\0')) {
    FUN_001f60bc((undefined4)(1));
    if (cVar1 == '\0') {
      if (cVar2 != '\0') {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("roomseg extend start"));
        FUN_001eb01e((undefined4)(0x2a),(int)(2));
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("roomseg full start"));
      FUN_001eb01e((undefined4)(0x2a),(int)(1));
    }
    while (iVar4 = FUN_001f60e0(), iVar4 != 0) {
      iVar4 = FUN_001cff64();
      if (iVar4 == 0) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("roomseg handle idle"));
        FUN_001c86d4();
      }
      FUN_000f3958((int)(10));
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("roomseg finish, save map"));
    FUN_001e8c1e();
    FUN_001ead90((byte)(0));
    FUN_001eadca((byte)(0));
    FUN_001f60f8((undefined1)(0));
    FUN_001f6134((undefined1)(0));
  }
  return 0;
}

