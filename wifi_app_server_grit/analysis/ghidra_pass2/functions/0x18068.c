
undefined4 FUN_00018068(void)

{
  int iVar1;
  byte local_494;
  byte local_493;
  byte local_492;
  byte local_491;
  char acStack_490 [128];
  byte local_410;
  byte local_40f;
  byte local_40e;
  byte local_40d;
  
  local_494 = 0;
  local_493 = 0;
  local_492 = 0;
  local_491 = 0;
  memset(acStack_490,0,0x80);
  iVar1 = sys_cat_file("/root/voice/version",acStack_490,0x80);
  if (iVar1 == 0) {
    __isoc99_sscanf(acStack_490,"%d.%d.%d.%d",&local_494,&local_493,&local_492,&local_491);
    sys_log(1,"get voice version: %d.%d.%d.%d",(uint)local_494,(uint)local_493,(uint)local_492,
            (uint)local_491);
  }
  else {
    sys_log(3,"cat voice version failed");
  }
  memset(&local_410,0,0x400);
  local_410 = local_494;
  local_40f = local_493;
  local_40e = local_492;
  local_40d = local_491;
  send_packet('!',&local_410,4);
  return 0;
}

