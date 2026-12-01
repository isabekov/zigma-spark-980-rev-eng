
undefined4 send_packet(undefined1 param_1,void *param_2,size_t param_3)

{
  undefined1 uVar1;
  
  memset(&DAT_00049a3c,0,0x200);
  DAT_00049a40 = 0xaa;
  DAT_00049a41 = (char)param_3 + '\x01';
  DAT_00049a42 = param_1;
  memcpy(&DAT_00049a43,param_2,param_3);
  uVar1 = FUN_00017a32(&DAT_00049a40);
  (&DAT_00049a43)[param_3] = uVar1;
  DAT_00049a3c = (undefined1)(param_3 + 4);
  DAT_00049a3d = (undefined1)(param_3 + 4 >> 8);
  DAT_00049a3e = 0;
  DAT_00049a3f = 0;
  send_msg_to_hoslam_app(1,&DAT_00049a3c,param_3 + 8);
  return 0;
}

