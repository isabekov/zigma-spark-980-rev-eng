
undefined4 FUN_001d8704(int param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar4 = (param_1 + 0x144) * 8;
  iVar5 = param_1 * 0xc;
  psVar6 = (short *)((short *)(&DAT_004d28f4 + iVar5));
  sVar3 = *psVar6;
  if (*(short *)(&DAT_004d28f8 + iVar5) <= *psVar6) {
    sVar3 = *(short *)(&DAT_004d28f8 + iVar5);
  }
  fVar8 = FUN_001d76ec((undefined4)((int)sVar3));
  sVar3 = *psVar6;
  if (*psVar6 < *(short *)(&DAT_004d28f8 + iVar5)) {
    sVar3 = *(short *)(&DAT_004d28f8 + iVar5);
  }
  fVar9 = FUN_001d76ec((undefined4)((int)sVar3));
  sVar3 = *(short *)(&DAT_004d28f6 + iVar5);
  if (*(short *)(&DAT_004d28fa + iVar5) <= *(short *)(&DAT_004d28f6 + iVar5)) {
    sVar3 = *(short *)(&DAT_004d28fa + iVar5);
  }
  fVar10 = FUN_001d76ec((undefined4)((int)sVar3));
  sVar3 = *(short *)(&DAT_004d28f6 + iVar5);
  if (*(short *)(&DAT_004d28f6 + iVar5) < *(short *)(&DAT_004d28fa + iVar5)) {
    sVar3 = *(short *)(&DAT_004d28fa + iVar5);
  }
  fVar11 = FUN_001d76ec((undefined4)((int)sVar3));
  if (((fVar8 <= *param_2) && (*param_2 <= fVar9)) ||
     ((fVar10 <= param_2[1] && (param_2[1] <= fVar11)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (((fVar8 <= *param_3) && (*param_3 <= fVar9)) ||
     ((fVar10 <= param_3[1] && (param_3[1] <= fVar11)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((&DAT_004d28f5)[iVar4] & 8) == 0) {
    fVar12 = FUN_000a2ae0();
    fVar12 = fVar12 / 2000.0;
    if ((((*param_2 <= fVar8 - fVar12) || (fVar9 + fVar12 < *param_2)) ||
        (param_2[1] <= fVar10 - fVar12)) || (fVar11 + fVar12 < param_2[1])) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((*param_3 <= fVar8 - fVar12) || (fVar9 + fVar12 < *param_3)) ||
       ((param_3[1] <= fVar10 - fVar12 || (fVar11 + fVar12 < param_3[1])))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  if ((bVar1) && (bVar2)) {
    fVar8 = FUN_001d777c((short *)(psVar6),(float *)(param_2));
    fVar9 = FUN_001d777c((short *)(psVar6),(float *)(param_3));
    bVar1 = FUN_001d82e0(fVar9,(char)((char)(((byte)(&DAT_004d28f5)[iVar4] & 7) >> 2)));
    bVar2 = FUN_001d82e0(fVar8,(char)((char)(((byte)(&DAT_004d28f5)[iVar4] & 7) >> 2)));
    if ((!bVar1) || (bVar2)) {
      if ((((&DAT_004d28f5)[iVar4] & 8) == 0) && ((bVar1 && (bVar2)))) {
        fVar8 = FUN_001d76ec((undefined4)((int)*psVar6));
        fVar9 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + iVar5)));
        fVar10 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + iVar5)));
        fVar11 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + iVar5)));
        fVar8 = FUN_001d7884(fVar8,fVar9,fVar10,fVar11,*param_2,param_2[1]);
        fVar9 = FUN_001d76ec((undefined4)((int)*psVar6));
        fVar10 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + iVar5)));
        fVar11 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + iVar5)));
        fVar12 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + iVar5)));
        fVar9 = FUN_001d7884(fVar9,fVar10,fVar11,fVar12,*param_3,param_3[1]);
        if ((fVar8 < 0.15) && (0.15 <= fVar9)) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("vw: dist into forbidden:%d\n"),param_1)
          ;
          return 1;
        }
      }
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

