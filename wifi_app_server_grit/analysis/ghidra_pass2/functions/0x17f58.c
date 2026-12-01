
int send_packet(uchar cmd,void *data,uint len)

{
  uchar uVar1;
  
  memset(&DAT_00049a3c,0,0x200);
  DAT_00049a40 = 0xaa;
  DAT_00049a41 = (char)len + '\x01';
  DAT_00049a42 = cmd;
  memcpy(&DAT_00049a43,data,len);
  uVar1 = packet_checksum(&DAT_00049a40);
  (&DAT_00049a43)[len] = uVar1;
  DAT_00049a3c = (undefined1)(len + 4);
  DAT_00049a3d = (undefined1)(len + 4 >> 8);
  DAT_00049a3e = 0;
  DAT_00049a3f = 0;
  send_msg_to_hoslam_app(1,&DAT_00049a3c,len + 8);
  return 0;
}

