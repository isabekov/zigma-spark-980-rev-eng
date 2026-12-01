
undefined4 FUN_001cb724(void)

{
  char cVar1;
  int va0;
  
  va0 = FUN_001e9086();
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("cleaning_main s:%d\r\n"),va0);
  if ((va0 == 1) || (va0 == 6)) {
    FUN_001cb6ec((char)('\x01'),(char)('\0'));
  }
  else {
    if (va0 == 0) {
      puts("cleaning_main: hoslam unknown");
      return 1;
    }
    FUN_001cb6ec((char)(DAT_004d164e != '\0'),(char)(DAT_004d164e != '\0'));
  }
  cVar1 = FUN_001e8ae8();
  if (cVar1 != '\0') {
    FUN_001e8b18();
    FUN_001f6f08();
  }
  if (DAT_004d164e != '\0') {
    FUN_001f782c();
  }
  DAT_004d164e = 0;
  return 0;
}

