
uchar packet_checksum(uchar *pkt)

{
  uchar *puVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = pkt[1];
  uVar3 = (uint)bVar2;
  if (uVar3 != 0) {
    puVar1 = pkt + 1;
    bVar2 = 0;
    while (puVar1 != pkt + uVar3 + 1) {
      puVar1 = puVar1 + 1;
      bVar2 = bVar2 + *puVar1;
    }
  }
  return bVar2;
}

