
void FUN_001507cc(float *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *__s;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  uint uVar19;
  uint local_70;
  uint local_6c;
  uint local_64;
  uint local_60;
  uint local_58;
  uint local_54;
  uint local_4c;
  uint local_48;
  
  iVar6 = 0;
  if ((*(char *)&DAT_004c2ffd) == '\0') {
    do {
      iVar8 = iVar6 + 0x96;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 * 8;
      (&DAT_004c27dd)[iVar8] = (&DAT_004c27dd)[iVar8] & 0xfe;
    } while (iVar6 != 0x20);
    __s = (uint *)(&local_70);
    DAT_004c2fbc = 0;
    fVar18 = *param_1;
    fVar14 = param_1[1];
    fVar15 = param_1[3];
    fVar16 = param_1[2];
    memset(__s,0,0x30);
    uVar19 = (uint)(fVar18 * 100.0);
    uVar17 = (uint)(fVar16 * 100.0);
    iVar8 = (int)(fVar15 * 100.0);
    iVar6 = (int)(fVar14 * 100.0);
    local_6c = uVar19 & 0xffff | iVar8 << 0x10;
    local_60 = uVar17 & 0xffff | iVar8 << 0x10;
    local_64 = local_6c;
    local_70 = uVar19 & 0xffff | iVar6 << 0x10;
    local_54 = uVar17 & 0xffff | iVar6 << 0x10;
    local_58 = local_60;
    local_48 = local_70;
    local_4c = local_54;
    iVar6 = 0;
    iVar8 = 0;
    do {
      uVar17 = *__s;
      uVar19 = __s[1];
      sVar2 = *(short *)((int)__s + 6);
      iVar1 = (iVar6 + 0x96) * 8;
      sVar3 = *(short *)((int)__s + 2);
      fVar12 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar17,(byte)(in_fpscr >> 0x16) & 3));
      fVar11 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar19,(byte)(in_fpscr >> 0x16) & 3));
      fVar10 = BITCAST(float, VCVT_S32_TO_F32((int)sVar2,(byte)(in_fpscr >> 0x16) & 3));
      uVar4 = *__s;
      uVar5 = __s[1];
      uVar7 = __s[2];
      __s = (uint *)(__s + 3);
      fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)sVar3,(byte)(in_fpscr >> 0x16) & 3));
      *(uint *)(&DAT_004c27dc + iVar8) = uVar4;
      *(uint *)(&DAT_004c27e0 + iVar8) = uVar5;
      *(uint *)((int)&DAT_004c27e4 + iVar8) = uVar7;
      (&DAT_004c2c8c)[iVar6 * 8] = (char)iVar6;
      iVar9 = iVar6 + 1;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar4 = (byte)(&DAT_004c27dd)[iVar1] & 0xfffffffb |
              (uint)((fVar10 * 0.01 - fVar13 * 0.01) * ((fVar18 + fVar16) * 0.5 - fVar12 * 0.01) -
                     (fVar11 * 0.01 - fVar12 * 0.01) * ((fVar14 + fVar15) * 0.5 - fVar13 * 0.01) <
                    0.0) << 2 | 9;
      (&DAT_004c27dd)[iVar1] = (char)uVar4;
      eslam_virtual_wall_log_150294
                ((char *)("vw:border[%d]=(%d,%d)(%d,%d)relation=%d\n"),iVar6,(int)(short)uVar17,(int)sVar3,
                 (int)(short)uVar19,(int)sVar2,(uVar4 & 7) >> 2);
      iVar6 = iVar9;
      iVar8 = iVar8 + 0xc;
    } while (iVar9 != 4);
    DAT_004c2fbc = 4;
  }
  DAT_004c2fcc = 0;
  DAT_004c2ffc = 1;
  DAT_004c2fec = *param_1;
  DAT_004c2ff0 = param_1[1];
  DAT_004c2ff4 = param_1[2];
  DAT_004c2ff8 = param_1[3];
  return;
}

