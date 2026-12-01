
uint FUN_000e0214(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  
  if ((*(char *)&DAT_004a57b8) == '\0') {
    param_5 = 0xffffffff;
  }
  else {
    uVar7 = 0;
    do {
      __n = param_5 - uVar7;
      if (__n < 0x1e2) {
        iVar6 = __n + 0x1e;
      }
      else {
        iVar6 = 0x200;
        __n = 0x1e2;
      }
      pbVar1 = (byte *)(FUN_0019d11c((int)(iVar6)));
      if (pbVar1 == (byte *)0x0) {
        printf("skip msgid:%x l:%d\n",param_3,param_5);
        return 0xfffffffe;
      }
      *(size_t *)(pbVar1 + 2) = __n;
      pbVar1[0] = 0xaa;
      pbVar1[1] = 0x55;
      *(undefined4 *)(pbVar1 + 6) = param_1;
      *(undefined4 *)(pbVar1 + 10) = param_2;
      *(short *)(pbVar1 + 0xe) = (short)param_3;
      *(undefined4 *)(pbVar1 + 0x18) = param_6;
      *(uint *)(pbVar1 + 0x10) = param_5;
      *(uint *)(pbVar1 + 0x14) = uVar7;
      memcpy(pbVar1 + 0x1c,(void *)(param_4 + uVar7),__n);
      uVar4 = 0;
      pbVar3 = (byte *)(pbVar1);
      do {
        pbVar2 = (byte *)(pbVar3 + 1);
        uVar5 = *(uint *)(DAT_004a4f78 + ((uint)*pbVar3 ^ uVar4 >> 8) * 4);
        uVar4 = uVar5 ^ (uVar4 & 0xff) << 8;
        pbVar3 = (byte *)(pbVar2);
      } while (pbVar2 != pbVar1 + __n + 0x1c);
      *pbVar2 = (byte)uVar5;
      pbVar1[__n + 0x1d] = (byte)(uVar4 >> 8);
      FUN_0019d308((undefined4)(pbVar1),(int)(iVar6));
    } while ((param_5 != 0) && (uVar7 = uVar7 + __n, uVar7 < param_5 || param_5 == 0));
  }
  return param_5;
}

