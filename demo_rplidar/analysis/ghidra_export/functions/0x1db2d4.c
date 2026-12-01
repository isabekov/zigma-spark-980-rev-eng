
undefined4 FUN_001db2d4(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int local_c;
  
  uVar2 = (*(uint *)&DAT_004d39f0);
  local_c = 0x24;
  do {
    if (0xd7 < local_c) {
      return 0;
    }
    if ((((&DAT_004d28f5)[(local_c + 0x144) * 8] & 1) != 0) &&
       ((byte)(&DAT_004d28f4)[(local_c + 0x144) * 8] == uVar2)) {
      iVar3 = local_c * 0xc;
      fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f4 + iVar3)));
      if (((fVar4 == DAT_004d3a00) &&
          (((fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + iVar3))), fVar4 == DAT_004d3a04 &&
            (fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + iVar3))), fVar4 == DAT_004d39f8))
           && (fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + iVar3))), fVar4 == DAT_004d39fc))
          )) || ((((fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + iVar3))),
                   fVar4 == DAT_004d3a00 &&
                   (fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + iVar3))),
                   fVar4 == DAT_004d3a04)) &&
                  (fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f4 + iVar3))),
                  fVar4 == DAT_004d39f8)) &&
                 (fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + iVar3))),
                 fVar4 == DAT_004d39fc)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return 1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}

