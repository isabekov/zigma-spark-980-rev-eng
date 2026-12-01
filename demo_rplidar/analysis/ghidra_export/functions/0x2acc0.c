
void FUN_0002acc0(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  bool bVar6;
  bool bVar7;
  uint in_fpscr;
  uint uVar8;
  short sVar10;
  double dVar9;
  float fVar11;
  short sStack_32;
  short local_30 [16];
  
  psVar5 = (short *)(&sStack_32);
  iVar2 = 0;
  do {
    dVar9 = BITCAST(double, VCVT_S32_TO_F64(iVar2,(byte)(in_fpscr >> 0x16) & 3));
    iVar3 = (int)(longlong)(dVar9 * 22.5);
    fVar11 = *(float *)(param_1 + iVar3 * 4 + 0x24);
    uVar8 = in_fpscr & 0xfffffff | (uint)(fVar11 < 3.4028235e+38) << 0x1f |
            (uint)(fVar11 == 3.4028235e+38) << 0x1e;
    bVar1 = (byte)(uVar8 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar11)) {
      if (iVar3 == 0) {
        iVar4 = 0x167;
LAB_0002ad5a:
        iVar3 = iVar3 + 1;
      }
      else {
        iVar4 = iVar3 + -1;
        if (iVar3 != 0x167) goto LAB_0002ad5a;
        iVar4 = 0x166;
        iVar3 = 0;
      }
      fVar11 = *(float *)(param_1 + iVar4 * 4 + 0x24);
      uVar8 = in_fpscr & 0xfffffff | (uint)(fVar11 < 3.4028235e+38) << 0x1f |
              (uint)(fVar11 == 3.4028235e+38) << 0x1e;
      bVar1 = (byte)(uVar8 >> 0x18);
      bVar6 = (bool)(bVar1 >> 7);
      bVar7 = (bool)(bVar1 >> 6 & 1);
      if (!bVar7 && bVar6 == NAN(fVar11)) {
        iVar3 = param_1 + iVar3 * 4;
      }
      if (!bVar7 && bVar6 == NAN(fVar11)) {
        fVar11 = *(float *)(iVar3 + 0x24);
      }
    }
    uVar8 = uVar8 & 0xfffffff | (uint)(fVar11 < 3.4028235e+38) << 0x1f |
            (uint)(fVar11 == 3.4028235e+38) << 0x1e;
    in_fpscr = uVar8 | (uint)NAN(fVar11) << 0x1c;
    iVar2 = iVar2 + 1;
    bVar1 = (byte)(uVar8 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      sVar10 = (ushort)(0.0 < fVar11 * 1000.0) * (short)(int)(fVar11 * 1000.0);
    }
    else {
      sVar10 = 0;
    }
    psVar5 = (short *)(psVar5 + 1);
    *psVar5 = sVar10;
    if (iVar2 == 0x10) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0xc))(param_2,local_30);
      }
      return;
    }
  } while( true );
}

