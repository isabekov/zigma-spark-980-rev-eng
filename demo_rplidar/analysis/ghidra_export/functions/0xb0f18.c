
void FUN_000b0f18(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  string *psVar4;
  ostream *poVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];
  
  FUN_0004d808((uint *)((uint *)local_80));
  FUN_0004bec4((uint *)((uint *)local_68));
  FUN_0002c208((int *)((int *)local_50),(char *)((char *)local_80),(uint *)((uint *)local_68));
  psVar4 = (string *)((string *)std____cxx11__string__append((char *)local_50));
  std____cxx11__string__string((string *)local_38,psVar4);
  FUN_000af814((int)(param_1),(undefined4 *)((undefined4 *)local_38));
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_68[0] != auStack_60) {
    operator_delete(local_68[0]);
  }
  if (local_80[0] != auStack_78) {
    operator_delete(local_80[0]);
  }
  ceres_24f8a8((undefined4 *)((undefined4 *)local_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1a73));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_38)));
  std__operator(poVar5,"register_ranges");
  ceres_24ff84((undefined4 *)((undefined4 *)local_38));
  fVar11 = 3.4028235e+38;
  iVar10 = 0;
  iVar9 = 0;
  do {
    fVar13 = 0.0;
    pfVar6 = (float *)((float *)(param_1 + 0x2acc));
    iVar8 = iVar9;
    do {
      while( true ) {
        iVar7 = iVar8;
        if (0x168 < iVar8) {
          iVar7 = iVar8 + -0x168;
        }
        fVar14 = *(float *)(param_1 + iVar7 * 4 + 0xea4);
        uVar1 = in_fpscr & 0xfffffff;
        uVar2 = uVar1 | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
        in_fpscr = uVar2 | (uint)NAN(fVar14) << 0x1c;
        bVar3 = (byte)(uVar2 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_000b1024:
        pfVar6 = (float *)(pfVar6 + 1);
        fVar13 = fVar13 + 0.5;
        iVar8 = iVar8 + 1;
        if (pfVar6 == (float *)(param_1 + 0x306c)) goto LAB_000b1036;
      }
      fVar12 = *pfVar6;
      uVar2 = uVar1 | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
      in_fpscr = uVar2 | (uint)NAN(fVar12) << 0x1c;
      bVar3 = (byte)(uVar2 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000b1024;
      pfVar6 = (float *)(pfVar6 + 1);
      iVar8 = iVar8 + 1;
      fVar14 = ABS(fVar14 - fVar12);
      uVar1 = uVar1 | (uint)(fVar14 < 0.5) << 0x1f | (uint)(fVar14 == 0.5) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar14) << 0x1c;
      bVar3 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar14 = 0.5;
      }
      fVar13 = fVar13 + fVar14;
    } while (pfVar6 != (float *)(param_1 + 0x306c));
LAB_000b1036:
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar13 < fVar11) {
      iVar10 = iVar9;
      fVar11 = fVar13;
    }
    else {
    }
    iVar9 = iVar9 + 1;
    if (iVar9 == 0x168) {
      ceres_24f8a8((undefined4 *)((undefined4 *)local_38),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1a61))
      ;
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_38)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"min_dist=",9);
      std__ostream___M_insert_double((double)fVar11);
      ceres_24ff84((undefined4 *)((undefined4 *)local_38));
      fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3));
      fVar13 = (fVar11 * 3.1415927) / 180.0;
      fVar11 = FUN_00029504(*(float *)(param_1 + 0x46d0),*(float *)(param_1 + 0x46d4));
      fVar11 = FUN_00029504(fVar13,fVar11);
      *(float *)(param_1 + 0x46d8) = fVar11;
      ceres_24f8a8((undefined4 *)((undefined4 *)local_38),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1a77))
      ;
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_38)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"drift_theta=",0xc);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar13));
      std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x46d0)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x46d4)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x46d8)));
      std__endl_char_std__char_traits_char(poVar5);
      ceres_24ff84((undefined4 *)((undefined4 *)local_38));
      return;
    }
  } while( true );
}

