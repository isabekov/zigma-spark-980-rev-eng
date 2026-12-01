
undefined4 FUN_00018068(void)

{
  int iVar1;
  undefined1 local_494;
  undefined1 local_493;
  undefined1 local_492;
  undefined1 local_491;
  undefined1 auStack_490 [128];
  undefined1 local_410;
  undefined1 local_40f;
  undefined1 local_40e;
  undefined1 local_40d;
  
  local_494 = 0;
  local_493 = 0;
  local_492 = 0;
  local_491 = 0;
  memset(auStack_490,0,0x80);
  iVar1 = sys_cat_file("/root/voice/version",auStack_490,0x80);
  if (iVar1 == 0) {
    __isoc99_sscanf(auStack_490,"%d.%d.%d.%d",&local_494,&local_493,&local_492,&local_491);
    sys_log(1,"get voice version: %d.%d.%d.%d",local_494,local_493,local_492,local_491);
  }
  else {
    sys_log(3,"cat voice version failed");
  }
  memset(&local_410,0,0x400);
  local_410 = local_494;
  local_40f = local_493;
  local_40e = local_492;
  local_40d = local_491;
  send_packet(0x21,&local_410,4);
  return 0;
}

