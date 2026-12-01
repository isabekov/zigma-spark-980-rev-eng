
undefined4 FUN_001d962c(float *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  float fVar4;
  int local_14;
  int local_c;
  
  local_c = 0x24;
  do {
    if (0xd7 < local_c) {
      return 0;
    }
    uVar3 = FUN_001d7746((int)(*(int *)(&DAT_004d28fc + local_c * 0xc)));
    if ((((&DAT_004d28f5)[(local_c + 0x144) * 8] & 1) != 0) && ((char)uVar3 != '\0')) {
      bVar1 = true;
      for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
        fVar4 = FUN_001d777c((short *)((short *)(&DAT_004d28f4 + (local_c + local_14) * 0xc)),(float *)(param_1));
        bVar2 = FUN_001d82e0(fVar4,(char)((char)(((byte)(&DAT_004d28f5)[(local_14 + local_c + 0x144) * 8] &
                                          7) >> 2)));
        if (!bVar2) {
          bVar1 = false;
          break;
        }
      }
      if (bVar1) {
        return 1;
      }
    }
    local_c = local_c + 4;
  } while( true );
}

