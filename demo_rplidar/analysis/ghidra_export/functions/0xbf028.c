/* REVIEW(float-cast): pcode has 34 int->float and 2 float->int reinterpret casts; rewrote 38 and 2 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000bf028(undefined4 param_1,int *param_2,void *param_3,int *param_4,double *param_5,
            undefined4 param_6,char param_7)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  ulonglong *puVar4;
  bool bVar5;
  undefined1 uVar6;
  ostream *poVar7;
  size_t *psVar8;
  long lVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int extraout_r1;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *extraout_r3;
  undefined1 *puVar17;
  size_t sVar18;
  float *pfVar19;
  int *piVar20;
  int iVar21;
  undefined4 *puVar22;
  size_t *psVar23;
  undefined4 uVar24;
  ulonglong *puVar25;
  void *pvVar26;
  int iVar27;
  void *pvVar28;
  int *piVar29;
  uint *puVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  float *pfVar34;
  int iVar35;
  uint in_fpscr;
  uint uVar36;
  float fVar37;
  float fVar38;
  undefined8 in_d0;
  double dVar39;
  double extraout_d4;
  double dVar40;
  double extraout_d5;
  double dVar41;
  double extraout_d6;
  float fVar42;
  double dVar43;
  double extraout_d7;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  int local_206c;
  int local_2068;
  float fStack_2030;
  float afStack_202c [2];
  size_t asStack_2024 [2];
  undefined4 local_201c [2];
  undefined4 auStack_2014 [2];
  undefined4 auStack_200c [2];
  undefined4 auStack_2004 [2];
  size_t sStack_1ffc;
  undefined4 local_1ff8;
  size_t asStack_1ff4 [11];
  int local_1fc8 [2];
  void *apvStack_1fc0 [3];
  float *pfStack_1fb4;
  float *local_1fb0;
  float *local_1fac;
  float *local_1fa8;
  float *local_1fa4;
  float *local_1fa0;
  void *pvStack_1f9c;
  float *local_1f98;
  float *local_1f94;
  size_t asStack_1f90 [5];
  undefined4 auStack_1f7c [5];
  undefined4 ******local_1f68;
  undefined4 local_1f64;
  ulonglong *local_1f60;
  int local_1f5c;
  int local_1f58;
  int local_1f54;
  int local_1f50;
  int local_1f4c;
  int local_1f48;
  int local_1f44;
  ulonglong **local_1f40;
  int *local_1f3c;
  int local_1f38;
  undefined4 local_1f34;
  uint auStack_1f30 [2];
  int local_1f28;
  int local_1f24;
  undefined4 local_1ef8;
  undefined4 local_1ef4;
  undefined4 local_1ef0;
  undefined4 local_1eec;
  undefined4 local_1ee8;
  undefined4 local_1ee4;
  undefined4 local_1ee0;
  undefined4 local_1edc;
  undefined4 local_1ed8;
  undefined4 local_1ed4;
  undefined4 *local_1ed0;
  undefined4 *local_1ecc;
  undefined4 local_1ec8;
  undefined4 local_1ec4;
  undefined4 local_1ec0;
  undefined4 local_1ebc;
  undefined4 local_1eb8;
  undefined4 local_1eb4;
  undefined4 local_1eb0;
  undefined4 local_1eac;
  undefined4 local_1ea8;
  undefined4 local_1ea4;
  undefined4 local_1ea0;
  undefined4 local_1e9c;
  undefined4 *local_1e98;
  undefined4 *local_1e94;
  undefined4 local_1e90;
  undefined4 local_1e8c;
  uint auStack_1e88 [2];
  int local_1e80;
  int local_1e7c;
  int local_1e78;
  int *local_1e5c;
  void *local_1e50;
  void *local_1e4c;
  undefined4 local_1e48;
  size_t sStack_1e18;
  undefined4 local_1e14;
  size_t local_1e10 [8];
  size_t *local_1df0;
  undefined4 *local_1dec;
  undefined4 local_1de8;
  undefined4 local_1de4;
  undefined1 **local_1de0;
  undefined4 local_1ddc;
  undefined1 ***local_1dd8;
  int local_1dd4;
  int local_1dd0;
  int *local_1db4;
  undefined1 **local_1da8;
  undefined4 local_1da4;
  ulonglong *local_1da0;
  int local_1d9c;
  int local_1d98;
  undefined4 local_1d94;
  int local_1d90;
  int local_1d8c;
  int local_1d88;
  undefined4 local_1d84;
  ulonglong **local_1d80;
  int *local_1d7c;
  int local_1d78 [2];
  undefined1 **ppuStack_1d70;
  undefined4 local_1d6c;
  float *local_1d68;
  undefined4 local_1d64;
  undefined4 local_1d60;
  undefined4 local_1d5c;
  undefined4 local_1d58;
  undefined4 local_1d54;
  undefined4 local_1d50;
  undefined4 local_1d4c;
  float **local_1d48;
  undefined4 *local_1d44;
  undefined4 local_1d40;
  undefined4 local_1d3c;
  undefined1 **local_1d38;
  undefined1 *puStack_1d34;
  undefined8 local_1d30;
  undefined8 local_1d28;
  undefined8 local_1d20;
  undefined8 local_1d00;
  undefined8 local_1cf8;
  ulonglong local_1cf0;
  undefined8 local_1ce8;
  int *local_1cd4;
  undefined8 local_1cc8;
  undefined8 local_1cc0;
  undefined8 local_1cb8;
  undefined8 local_1cb0;
  undefined1 local_1ca8;
  ulonglong local_1c90;
  undefined8 local_1c88;
  undefined8 local_1c80;
  undefined8 local_1c78;
  undefined4 local_1c70;
  undefined4 local_1c6c;
  undefined8 *local_1c68;
  undefined4 *local_1c64;
  undefined4 local_1c60;
  undefined4 local_1c5c;
  
  dVar43 = param_5[2];
  uVar36 = in_fpscr & 0xfffffff | (uint)(dVar43 < 3.141592653589793) << 0x1f |
           (uint)(dVar43 == 3.141592653589793) << 0x1e;
  bVar2 = (byte)(uVar36 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar43)) {
    do {
      dVar43 = dVar43 - 6.283185307179586;
      uVar36 = uVar36 & 0xfffffff | (uint)(dVar43 < 3.141592653589793) << 0x1f |
               (uint)(dVar43 == 3.141592653589793) << 0x1e;
      bVar2 = (byte)(uVar36 >> 0x18);
    } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar43));
  }
  uVar36 = uVar36 & 0xfffffff;
  for (; dVar43 < -3.141592653589793; dVar43 = dVar43 + 6.283185307179586) {
  }
  iVar27 = *param_2;
  piVar14 = (int *)(local_1fc8);
  psVar8 = (size_t *)(asStack_1ff4 + 4);
  fVar46 = (float)*(double *)(iVar27 + 0x10);
  dVar40 = *(double *)(iVar27 + 0x28) - (double)(float)param_5[1];
  dVar41 = *(double *)(iVar27 + 0x20) - (double)(float)*param_5;
  dVar39 = (double)fVar46;
  iVar31 = *(int *)(iVar27 + 0x30);
  piVar20 = (int *)(piVar14);
  psVar23 = (size_t *)(psVar8);
  puVar4 = (ulonglong *)(*(ulonglong **)(iVar27 + 0x34));
LAB_000bf0e0:
  puVar25 = (ulonglong *)(puVar4);
  piVar16 = (int *)(piVar20);
  iVar11 = iVar31;
  fVar47 = (float)dVar43;
  uVar13 = (int)puVar25 * iVar11;
  dVar48 = dVar40 / dVar39;
  dVar49 = dVar41 / dVar39;
  psVar23[1] = 0;
  psVar23[2] = 0;
  piVar14[-7] = 0;
  FUN_0002daec((undefined4 *)(psVar8),(uint)(uVar13));
  iVar32 = *(int *)(iVar27 + 0x34);
  local_1f54 = 0;
  piVar29 = (int *)((int *)&local_1c80);
  local_1c88 = CONCAT44(iVar32 + -1,*(int *)(iVar27 + 0x30) + -1);
  local_1c80 = 0;
  local_1c90 = 0;
LAB_000bf21a:
  if (local_1c80._4_4_ != (void *)iVar32) {
    do {
      if (*(int *)(iVar27 + 0x30) <= local_1f54) goto LAB_000bf164;
      if (local_1c80 < 0) goto LAB_000bf164;
      if (*(int *)(iVar27 + 0x34) <= (int)local_1c80._4_4_) goto LAB_000bf164;
      while( true ) {
        bVar5 = cartographer_203720((int)(iVar27),(int *)(piVar29));
        if (bVar5) {
          fVar37 = cartographer_206d50((int)(iVar27),(int *)(piVar29));
          lVar9 = lround((1.0 - (double)fVar37) * 255.0);
          uVar6 = (undefined1)lVar9;
        }
        else {
          uVar6 = 0x80;
        }
        puVar17 = (undefined1 *)((undefined1 *)psVar23[1]);
        local_1cc8 = CONCAT71(local_1cc8._1_7_,uVar6);
        if (puVar17 == (undefined1 *)psVar23[2]) {
          FUN_00033be4((int *)((int *)psVar23),(undefined1 *)((undefined1 *)&local_1cc8));
        }
        else {
          sVar18 = 0;
          if (puVar17 != (undefined1 *)0x0) {
            *puVar17 = uVar6;
            sVar18 = psVar23[1];
          }
          psVar23[1] = sVar18 + 1;
        }
        if ((int)local_1c80 < (int)(void *)local_1c88) {
          local_1f54 = (int)local_1c80 + 1;
        }
        else {
          local_1c80 = CONCAT44((int)local_1c80._4_4_ + 1,(int)local_1c80);
          local_1f54 = (int)local_1c90;
        }
        local_1c80 = CONCAT44(local_1c80._4_4_,local_1f54);
        if (local_1f54 == 0) goto LAB_000bf21a;
        if (-1 < local_1f54) break;
LAB_000bf164:
        psVar23 = (size_t *)(asStack_2024);
        glog_2524a8((undefined4 *)(psVar23),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xbfd))
        ;
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar23)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar7,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
        psVar8 = (size_t *)(glog_2524ee((undefined4)(psVar23)));
        uVar6 = SUB41(psVar23,0);
        *(undefined1 *)((int)psVar8 + extraout_r1) = uVar6;
        *(undefined1 *)((int)psVar8 + 0xfb) = uVar6;
        *(undefined1 *)((int)psVar8 + ((uint)extraout_r3 & 0xfb)) = uVar6;
        *psVar8 = (size_t)psVar8;
        psVar8[1] = (size_t)extraout_r3;
        *(short *)((int)psVar8 + 0xe) = (short)iVar27;
        piVar14 = (int *)((int *)psVar8[0x18]);
        iVar31 = iVar27;
        piVar20 = (int *)(extraout_r3);
        puVar4 = (ulonglong *)(&local_1c90);
        dVar39 = extraout_d4;
        dVar40 = extraout_d5;
        dVar41 = extraout_d6;
        dVar43 = extraout_d7;
        if (iVar27 == 0 || iVar27 < 0 != SBORROW4((int)&local_1c90,0x18)) goto LAB_000bf0e0;
        piVar29 = (int *)((int *)((int)piVar29 + -0xc9));
      }
    } while( true );
  }
  local_1f58 = piVar16[-7];
  local_1f4c = local_1f58 + uVar13;
  local_1f3c = (int *)(&local_1f38);
  local_1f40 = (ulonglong **)(&local_1f60);
  local_1f64 = 2;
  local_1f34 = 1;
  local_1f68 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_1f60 = (ulonglong *)(puVar25);
  local_1f5c = iVar11;
  local_1f50 = local_1f58;
  local_1f48 = local_1f4c;
  local_1f44 = local_1f54;
  local_1f38 = iVar11;
  FUN_000ad5cc((undefined4 *)(auStack_1f30),(undefined4 *******)(&local_1f68));
  local_1cc8 = 0;
  opencv_2829a4((undefined4 *)((undefined4 *)&local_1c90),(undefined4)(&local_1cc8));
  puVar10 = (undefined4 *)(opencv_282bf4());
  opencv_29d180((uint *)(auStack_1f30),(int *)((int *)&local_1c90),(undefined4 *)(puVar10));
  pfVar19 = (float *)((float *)*param_4);
  pfVar34 = (float *)((float *)param_4[1]);
  if (pfVar19 != pfVar34) {
    fVar37 = cosf(fVar47 + 1.5707964);
    fVar38 = sinf(fVar47 + 1.5707964);
    do {
      local_1c90 = 0;
      local_1c88 = 0;
      local_1c80 = 0;
      local_1c78 = 0;
      dVar43 = (double)((*pfVar19 * fVar37 - pfVar19[1] * fVar38) / fVar46) + dVar48;
      fVar42 = (float)dVar43;
      uVar33 = uVar36 & 0xfffffff;
      uVar1 = uVar33 | (uint)(fVar42 < 0.0) << 0x1f;
      uVar36 = uVar1 | (uint)NAN(fVar42) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar36 >> 0x1c) & 1)) {
        fVar44 = BITCAST(float, VCVT_S32_TO_F32(local_1f24 + -1,(byte)(uVar36 >> 0x16) & 3));
        uVar1 = uVar33 | (uint)(fVar44 < fVar42) << 0x1f | (uint)(fVar44 == fVar42) << 0x1e;
        uVar36 = uVar1 | (uint)(NAN(fVar44) || NAN(fVar42)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar36 >> 0x1c) & 1)) {
          dVar39 = (double)(-(pfVar19[1] * fVar37 + *pfVar19 * fVar38) / fVar46) + dVar49;
          fVar42 = (float)dVar39;
          uVar1 = uVar33 | (uint)(fVar42 < 0.0) << 0x1f;
          uVar36 = uVar1 | (uint)NAN(fVar42) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar36 >> 0x1c) & 1)) {
            fVar44 = BITCAST(float, VCVT_S32_TO_F32(local_1f28 + -1,(byte)(uVar36 >> 0x16) & 3));
            uVar33 = uVar33 | (uint)(fVar44 < fVar42) << 0x1f | (uint)(fVar44 == fVar42) << 0x1e;
            uVar36 = uVar33 | (uint)(NAN(fVar44) || NAN(fVar42)) << 0x1c;
            bVar2 = (byte)(uVar33 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar36 >> 0x1c) & 1)) {
              local_1d38 = (undefined1 **)((undefined1 **)(int)dVar43);
              puStack_1d34 = (undefined1 *)((undefined1 *)(int)dVar39);
              local_1d00 = CONCAT44((int)(longlong)dVar49,(int)(longlong)dVar48);
              local_1cc0 = 0;
              local_1cb8 = 0;
              local_1cb0 = 0;
              local_1cc8 = 0x406fe00000000000;
              opencv_2c4fd8((uint *)(auStack_1f30),(undefined4 *)((undefined4 *)&local_1d00),(undefined4 *)(&local_1d38),(undefined4)(&local_1cc8),(uint)(1),(int)(8),(uint)(0));
              if (local_1c80._4_4_ != (void *)0x0) {
                operator_delete(local_1c80._4_4_);
              }
              if ((void *)local_1c88 != (void *)0x0) {
                operator_delete((void *)local_1c88);
              }
            }
          }
        }
      }
      pfVar19 = (float *)(pfVar19 + 3);
    } while (pfVar19 != pfVar34);
  }
  opencv_28297c((undefined4 *)((undefined4 *)&local_1d00),(undefined4)(auStack_1f30));
  opencv_28297c((undefined4 *)((undefined4 *)&local_1cc8),(undefined4)(&local_1f68));
  opencv_2829f4((undefined4 *)((undefined4 *)&local_1c90),(undefined4)(auStack_1f30));
  opencv_282bf4();
  opencv_2bcb0c();
  local_1ed0 = (undefined4 *)(&local_1ef0);
  local_1ecc = (undefined4 *)(&local_1ec8);
  local_1e94 = (undefined4 *)(&local_1e90);
  local_1ef8 = 0x42ff0000;
  local_1e98 = (undefined4 *)(&local_1eb8);
  local_1ec0 = 0x42ff0000;
  local_1ec8 = 0;
  local_1eec = 0;
  local_1ef0 = 0;
  local_1ef4 = 0;
  local_1ed8 = 0;
  local_1edc = 0;
  local_1ee0 = 0;
  local_1ee8 = 0;
  local_1ee4 = 0;
  local_1ed4 = 0;
  local_1ec4 = 0;
  local_1e8c = 0;
  local_1e90 = 0;
  local_1eb4 = 0;
  local_1eb8 = 0;
  local_1ebc = 0;
  local_1ea0 = 0;
  local_1ea4 = 0;
  local_1ea8 = 0;
  local_1eb0 = 0;
  local_1eac = 0;
  local_1e9c = 0;
  opencv_28297c((undefined4 *)(&local_1da8),(undefined4)(auStack_1f30));
  memset(&local_1cc8,0,0x20);
  local_1cc8 = 0x3ff0000000000000;
  piVar14 = (int *)(local_1d78 + 2);
  local_1d6c = 0xc0020006;
  ppuStack_1d70 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_1d64 = 1;
  local_1d60 = 4;
  local_1d68 = (float *)((float *)&local_1cc8);
  memset(&local_1c90,0,0x20);
  puStack_1d34 = (undefined1 *)((undefined1 *)0xc0020006);
  local_1d38 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_1d30 = CONCAT44(1,&local_1c90);
  local_1d28._0_4_ = 4;
  local_1c90 = local_1c90 & 0xffffffff00000000;
  opencv_2829f4((undefined4 *)((undefined4 *)&local_1d00),(undefined4)(&local_1ef8));
  opencv_2be914((int *)((int *)&local_1da8),(int *)(piVar14),(int *)((int *)&local_1d38),(int *)((int *)&local_1d00));
  opencv_28297c((undefined4 *)(&local_1da8),(undefined4)(auStack_1f30));
  memset(&local_1cc8,0,0x20);
  local_1d6c = 0xc0020006;
  local_1cc8._0_4_ = (undefined1 **)((undefined1 **)0x0);
  local_1cc8._4_4_ = (undefined1 *)((undefined1 *)0x40600000);
  ppuStack_1d70 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_1d64 = 1;
  local_1d60 = 4;
  local_1d68 = (float *)((float *)&local_1cc8);
  memset(&local_1c90,0,0x20);
  local_1c90 = 0x4060000000000000;
  puStack_1d34 = (undefined1 *)((undefined1 *)0xc0020006);
  local_1d38 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_1d30 = CONCAT44(1,&local_1c90);
  local_1d28 = CONCAT44(local_1d28._4_4_,4);
  opencv_2829f4((undefined4 *)((undefined4 *)&local_1d00),(undefined4)(&local_1ec0));
  opencv_2be914((int *)((int *)&local_1da8),(int *)(piVar14),(int *)((int *)&local_1d38),(int *)((int *)&local_1d00));
  pfVar19 = (float *)((float *)*param_4);
  pfVar34 = (float *)((float *)param_4[1]);
  piVar20 = (int *)((int *)0x0);
  piVar16[-3] = 0;
  piVar16[-4] = 0;
  piVar16[-2] = 0;
  if (pfVar19 == pfVar34) {
    fVar37 = 0.0;
    piVar29 = (int *)((int *)0x0);
  }
  else {
    do {
      fVar38 = *pfVar19;
      fVar37 = pfVar19[1];
      local_1cc8 = 0;
      opencv_2829a4((undefined4 *)((undefined4 *)&local_1c90),(undefined4)(&local_1cc8));
      puVar10 = (undefined4 *)(opencv_282bf4());
      opencv_29d180((uint *)(auStack_1f30),(int *)((int *)&local_1c90),(undefined4 *)(puVar10));
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      sincosf(fVar47 + 1.5707964,afStack_202c,&fStack_2030);
      dVar39 = (double)((fStack_2030 * fVar38 - fVar37 * afStack_202c[0]) / fVar46) + dVar48;
      dVar43 = (double)(-(fVar37 * fStack_2030 + afStack_202c[0] * fVar38) / fVar46) + dVar49;
      fVar38 = (float)dVar39;
      fVar37 = (float)dVar43;
      local_1cc8._0_4_ = (undefined1 **)((undefined1 **)(int)dVar39);
      uVar33 = uVar36 & 0xfffffff;
      uVar1 = uVar33 | (uint)(fVar38 < 0.0) << 0x1f;
      uVar36 = uVar1 | (uint)NAN(fVar38) << 0x1c;
      local_1cc8._4_4_ = (undefined1 *)((undefined1 *)(int)dVar43);
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar36 >> 0x1c) & 1)) {
        fVar42 = BITCAST(float, VCVT_S32_TO_F32(local_1f24 + -1,(byte)(uVar36 >> 0x16) & 3));
        uVar1 = uVar33 | (uint)(fVar42 < fVar38) << 0x1f | (uint)(fVar42 == fVar38) << 0x1e;
        uVar36 = uVar1 | (uint)(NAN(fVar42) || NAN(fVar38)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar36 >> 0x1c) & 1)) ||
           (uVar1 = uVar33 | (uint)(fVar37 < 0.0) << 0x1f,
           uVar36 = uVar1 | (uint)NAN(fVar37) << 0x1c,
           (byte)(uVar1 >> 0x1f) != ((byte)(uVar36 >> 0x1c) & 1))) goto LAB_000c05a4;
        fVar38 = BITCAST(float, VCVT_S32_TO_F32(local_1f28 + -1,(byte)(uVar36 >> 0x16) & 3));
        uVar33 = uVar33 | (uint)(fVar38 < fVar37) << 0x1f | (uint)(fVar38 == fVar37) << 0x1e;
        uVar36 = uVar33 | (uint)(NAN(fVar38) || NAN(fVar37)) << 0x1c;
        bVar2 = (byte)(uVar33 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar36 >> 0x1c) & 1)) goto LAB_000c05a4;
        local_1c88 = 0;
        local_1d00 = CONCAT44((int)(longlong)dVar49,(int)(longlong)dVar48);
        local_1c80 = 0;
        local_1c78 = 0;
        local_1c90 = 0x406fe00000000000;
        local_1d38 = (undefined1 **)((undefined1 **)local_1cc8);
        puStack_1d34 = (undefined1 *)(local_1cc8._4_4_);
        opencv_2c4fd8((uint *)(auStack_1f30),(undefined4 *)((undefined4 *)&local_1d00),(undefined4 *)(&local_1d38),(undefined4)(&local_1c90),(uint)(1),(int)(8),(uint)(0));
        local_1c5c = 0;
        local_1c64 = (undefined4 *)(&local_1c60);
        local_1c60 = 0;
        local_1c88 = 0;
        local_1c90 = 0x42ff0000;
        local_1c70 = 0;
        local_1c78 = 0;
        local_1c80 = 0;
        local_1c6c = 0;
        local_1c68 = (undefined8 *)(&local_1c88);
        opencv_28297c((undefined4 *)(piVar14),(undefined4)(auStack_1f30));
        opencv_28297c((undefined4 *)(&local_1d38),(undefined4)(&local_1f68));
        opencv_2829f4((undefined4 *)((undefined4 *)&local_1d00),(undefined4)(auStack_1f30));
        opencv_282bf4();
        opencv_2bcb0c();
        opencv_28297c((undefined4 *)(&sStack_1e18),(undefined4)(auStack_1f30));
        local_1de0 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_1da4 = 0xc0020006;
        local_1da8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_1ddc = 0xc0020006;
        local_1d9c = 1;
        local_1d98 = 4;
        local_1d30 = 0;
        local_1d28 = 0;
        local_1d20 = 0;
        local_1cf8 = 0;
        local_1cf0 = 0;
        local_1ce8 = 0;
        local_1dd4 = 1;
        local_1dd0 = 4;
        local_1d00 = 0x405fc00000000000;
        local_1d38 = (undefined1 **)((undefined1 **)0x0);
        puStack_1d34 = (undefined1 *)((undefined1 *)0x3ff00000);
        local_1dd8 = (undefined1 ***)(&local_1d38);
        local_1da0 = (ulonglong *)(&local_1d00);
        opencv_2829f4((undefined4 *)(piVar14),(undefined4)(&local_1c90));
        opencv_2be914((int *)((int *)&sStack_1e18),(int *)((int *)&local_1de0),(int *)((int *)&local_1da8),(int *)(piVar14));
        local_1e50 = (void *)((void *)0x0);
        local_1e4c = (void *)((void *)0x0);
        local_1e48 = 0;
        opencv_28297c((undefined4 *)(&local_1d38),(undefined4)(&local_1c90));
        local_1cf8 = ZEXT48(&local_1e50);
        local_1cf0 = local_1cf0 & 0xffffffff00000000;
        local_1d00 = 0x8003000c004651c8;
        opencv_29b314((undefined4 *)(&local_1d38),(int *)((int *)&local_1d00));
        FUN_0006b020((int *)((int *)((int)&local_1cb8 + 4)),(int *)((int *)&local_1e50));
        local_1e4c = (void *)(local_1e50);
        opencv_28297c((undefined4 *)(&sStack_1e18),(undefined4)(auStack_1f30));
        local_1cf8 = 0;
        local_1d30 = 0;
        local_1d28 = 0;
        local_1de0 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_1d20 = 0;
        local_1d38 = (undefined1 **)((undefined1 **)0x0);
        puStack_1d34 = (undefined1 *)((undefined1 *)0x40600000);
        local_1ddc = 0xc0020006;
        local_1cf0 = 0;
        local_1ce8 = 0;
        local_1da8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_1dd4 = 1;
        local_1d9c = 1;
        local_1dd0 = 4;
        local_1d98 = 4;
        local_1d00 = 0x4060000000000000;
        local_1da4 = 0xc0020006;
        local_1dd8 = (undefined1 ***)(&local_1d38);
        local_1da0 = (ulonglong *)(&local_1d00);
        opencv_2829f4((undefined4 *)(piVar14),(undefined4)(&local_1c90));
        opencv_2be914((int *)((int *)&sStack_1e18),(int *)((int *)&local_1de0),(int *)((int *)&local_1da8),(int *)(piVar14));
        opencv_28297c((undefined4 *)(&local_1d38),(undefined4)(&local_1c90));
        local_1d00 = 0x8003000c004651c8;
        local_1cf8 = ZEXT48(&local_1e50);
        local_1cf0 = local_1cf0 & 0xffffffff00000000;
        opencv_29b314((undefined4 *)(&local_1d38),(int *)((int *)&local_1d00));
        FUN_0006b020((int *)((int *)&local_1cc0),(int *)((int *)&local_1e50));
        local_1ca8 = 0;
        puVar30 = (uint *)((uint *)piVar16[-3]);
        if (puVar30 == (uint *)piVar16[-2]) {
          FUN_000bedb4((undefined4 *)(piVar16 + -4),(undefined4 *)((undefined4 *)&local_1cc8));
        }
        else {
          iVar31 = 0;
          if (puVar30 != (uint *)0x0) {
            *puVar30 = (uint)(undefined1 **)local_1cc8;
            puVar30[1] = (uint)local_1cc8._4_4_;
            FUN_000bdfb4((undefined4 *)(puVar30 + 2),(int *)((int *)&local_1cc0));
            FUN_000bdfb4((undefined4 *)(puVar30 + 5),(int *)((int *)((int)&local_1cb8 + 4)));
            *(undefined1 *)(puVar30 + 8) = local_1ca8;
            iVar31 = piVar16[-3];
          }
          piVar16[-3] = iVar31 + 0x24;
        }
        if (local_1e50 != (void *)0x0) {
          operator_delete(local_1e50);
        }
        FUN_00050150((int)((int)&local_1c90));
        puVar10 = (undefined4 *)(local_1cb8._4_4_);
LAB_000bf96a:
        if (puVar10 != (undefined4 *)0x0) {
          operator_delete(puVar10);
        }
      }
      else {
LAB_000c05a4:
        local_1ca8 = 1;
        puVar30 = (uint *)((uint *)piVar16[-3]);
        if (puVar30 == (uint *)piVar16[-2]) {
          FUN_000bedb4((undefined4 *)(piVar16 + -4),(undefined4 *)((undefined4 *)&local_1cc8));
          puVar10 = (undefined4 *)(local_1cb8._4_4_);
          goto LAB_000bf96a;
        }
        if (puVar30 != (uint *)0x0) {
          puVar30[2] = 0;
          puVar30[3] = 0;
          puVar30[1] = (uint)local_1cc8._4_4_;
          *puVar30 = (uint)(undefined1 **)local_1cc8;
          puVar30[4] = 0;
          uVar33 = (int)local_1cc0._4_4_ - (int)(undefined4 *)local_1cc0;
          puVar10 = (undefined4 *)((undefined4 *)0x0);
          if ((int)uVar33 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar33 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar10 = (undefined4 *)(operator_new(uVar33));
          }
          puVar30[2] = (uint)puVar10;
          puVar30[4] = (int)puVar10 + uVar33;
          puVar30[3] = (uint)puVar10;
          if ((undefined4 *)local_1cc0 != local_1cc0._4_4_) {
            puVar12 = (undefined4 *)(puVar10);
            puVar15 = (undefined4 *)((undefined4 *)local_1cc0);
            do {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *puVar15;
                puVar12[1] = puVar15[1];
              }
              puVar15 = (undefined4 *)(puVar15 + 2);
              puVar12 = (undefined4 *)(puVar12 + 2);
            } while (local_1cc0._4_4_ != puVar15);
            puVar10 = (undefined4 *)((undefined4 *)
                      ((int)puVar10 +
                      ((int)local_1cc0._4_4_ - (int)((undefined4 *)local_1cc0 + 2) & 0xfffffff8U) +
                      8));
          }
          puVar30[3] = (uint)puVar10;
          puVar30[5] = 0;
          puVar30[6] = 0;
          uVar33 = (int)(undefined4 *)local_1cb0 - (int)local_1cb8._4_4_;
          puVar30[7] = 0;
          puVar12 = (undefined4 *)((undefined4 *)0x0);
          if ((int)uVar33 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar33 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar12 = (undefined4 *)(operator_new(uVar33));
          }
          puVar30[5] = (uint)puVar12;
          puVar30[7] = (int)puVar12 + uVar33;
          puVar30[6] = (uint)puVar12;
          puVar10 = (undefined4 *)(local_1cb8._4_4_);
          if (local_1cb8._4_4_ != (undefined4 *)local_1cb0) {
            puVar15 = (undefined4 *)(puVar12);
            puVar22 = (undefined4 *)(local_1cb8._4_4_);
            do {
              if (puVar15 != (undefined4 *)0x0) {
                *puVar15 = *puVar22;
                puVar15[1] = puVar22[1];
              }
              puVar22 = (undefined4 *)(puVar22 + 2);
              puVar15 = (undefined4 *)(puVar15 + 2);
            } while ((undefined4 *)local_1cb0 != puVar22);
            puVar12 = (undefined4 *)((undefined4 *)
                      ((int)puVar12 +
                      ((int)(undefined4 *)local_1cb0 - (int)(local_1cb8._4_4_ + 2) & 0xfffffff8U) +
                      8));
          }
          puVar30[6] = (uint)puVar12;
          iVar31 = piVar16[-3];
          *(undefined1 *)(puVar30 + 8) = local_1ca8;
          piVar16[-3] = iVar31 + 0x24;
          goto LAB_000bf96a;
        }
        piVar16[-3] = 0x24;
      }
      if ((undefined4 *)local_1cc0 != (void *)0x0) {
        operator_delete((undefined4 *)local_1cc0);
      }
      pfVar19 = (float *)(pfVar19 + 3);
    } while (pfVar34 != pfVar19);
    piVar29 = (int *)((int *)piVar16[-3]);
    piVar20 = (int *)((int *)piVar16[-4]);
    if (piVar29 == piVar20) {
      fVar37 = 0.0;
      piVar29 = (int *)(piVar20);
    }
    else {
      iVar31 = 0;
      do {
        iVar27 = piVar20[6];
        HintPreloadData(piVar20 + 0x29);
        if (piVar20[5] != iVar27) {
          iVar35 = piVar20[5] + 0x3c;
          iVar32 = 0;
          do {
            HintPreloadData(iVar35);
            dVar39 = BITCAST(double, VCVT_S32_TO_F64(*(int *)(iVar35 + -0x38) - piVar20[1],
                                                 (byte)(uVar36 >> 0x16) & 3));
            dVar43 = BITCAST(double, VCVT_S32_TO_F64(*(int *)(iVar35 + -0x3c) - *piVar20,
                                                 (byte)(uVar36 >> 0x16) & 3));
            dVar43 = hypot(dVar43,dVar39);
            uVar33 = uVar36 & 0xfffffff | (uint)(dVar43 < 3.0) << 0x1f |
                     (uint)(dVar43 == 3.0) << 0x1e;
            uVar36 = uVar33 | (uint)NAN(dVar43) << 0x1c;
            iVar21 = iVar35 + -0x34;
            bVar2 = (byte)(uVar33 >> 0x18);
            iVar35 = iVar35 + 8;
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar36 >> 0x1c) & 1)) {
              iVar32 = iVar32 + 1;
            }
          } while (iVar27 != iVar21);
          if (2 < iVar32) {
            iVar31 = iVar31 + 1;
          }
        }
        piVar20 = (int *)(piVar20 + 9);
      } while (piVar20 != piVar29);
      fVar37 = BITCAST(float, VCVT_S32_TO_F32(iVar31,(byte)(uVar36 >> 0x16) & 3));
      piVar20 = (int *)((int *)piVar16[-3]);
      piVar29 = (int *)((int *)piVar16[-4]);
    }
  }
  fVar38 = BITCAST(float, VCVT_U32_TO_F32
                            (((int)piVar20 - (int)piVar29 >> 2) * 0x38e38e39,
                             (byte)(uVar36 >> 0x16) & 3));
  ceres_24f8a8((undefined4 *)(local_201c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xcb1));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_201c)));
  std____ostream_insert_char_std__char_traits_char
            (poVar7,"Relocation:check result-across ratio",0x24);
  dVar43 = (double)(fVar37 / fVar38);
  poVar7 = (ostream *)(std__ostream___M_insert_double(dVar43));
  std__endl_char_std__char_traits_char(poVar7);
  ceres_24ff84((undefined4 *)(local_201c));
  if (param_7 == '\0') {
    FUN_00060490((int)((int)auStack_1f30));
  }
  FUN_000ad5cc((undefined4 *)(auStack_1e88),(undefined4 *******)(&local_1f68));
  local_1cc8 = 0;
  opencv_2829a4((undefined4 *)((undefined4 *)&local_1c90),(undefined4)(&local_1cc8));
  puVar10 = (undefined4 *)(opencv_282bf4());
  opencv_29d180((uint *)(auStack_1e88),(int *)((int *)&local_1c90),(undefined4 *)(puVar10));
  memcpy(&local_1c90,param_3,0x1c28);
  FUN_000fb0a8((undefined4)(0x3e800000),(undefined4 *)(piVar16 + -1),(void *)(&local_1c6c));
  FUN_000c9dfc((int *)((int *)apvStack_1fc0),(int *)(piVar16 + -1));
  iVar31 = *piVar16;
  if (iVar31 != piVar16[-1]) {
    iVar27 = piVar16[-1] + 0x30;
    sincosf(fVar47,afStack_202c,&fStack_2030);
    do {
      HintPreloadData(iVar27);
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      local_1cc8 = 0x406fe00000000000;
      puStack_1d34 = (undefined1 *)((undefined1 *)
                     (int)((double)(-(*(float *)(iVar27 + -0x2c) * fStack_2030 +
                                     *(float *)(iVar27 + -0x30) * afStack_202c[0]) / fVar46) +
                          dVar49));
      local_1d38 = (undefined1 **)((undefined1 **)
                   (int)((double)((*(float *)(iVar27 + -0x30) * fStack_2030 -
                                  *(float *)(iVar27 + -0x2c) * afStack_202c[0]) / fVar46) + dVar48));
      local_1d00 = CONCAT44(local_1d00._4_4_,
                            (int)((double)((*(float *)(iVar27 + -0x28) * fStack_2030 -
                                           *(float *)(iVar27 + -0x24) * afStack_202c[0]) / fVar46) +
                                 dVar48));
      opencv_2c4fd8((uint *)(auStack_1e88),(undefined4 *)(&local_1d38),(undefined4 *)((undefined4 *)&local_1d00),(undefined4)(&local_1cc8),(uint)(1),(int)(8),(uint)(0));
      iVar32 = iVar27 + -0x20;
      iVar27 = iVar27 + 0x10;
    } while (iVar31 != iVar32);
  }
  opencv_28297c((undefined4 *)(piVar14),(undefined4)(auStack_1e88));
  opencv_2829f4((undefined4 *)(&local_1d38),(undefined4)(auStack_1e88));
  sStack_1e18 = 3;
  local_1e14 = 3;
  local_1de0 = (undefined1 **)((undefined1 **)0xffffffff);
  local_1ddc = 0xffffffff;
  opencv_369ea0((uint *)((uint *)&local_1e50),(uint)(2),(size_t *)(&sStack_1e18),(size_t *)((size_t *)&local_1de0));
  opencv_28297c((undefined4 *)((undefined4 *)&local_1d00),(undefined4)(&local_1e50));
  local_1da8 = (undefined1 **)((undefined1 **)0xffffffff);
  local_1da4 = 0xffffffff;
  memset(&local_1cc8,0,0x20);
  local_1cc8 = 0x7fefffffffffffff;
  local_1cc0 = 0x7fefffffffffffff;
  local_1cb8 = 0x7fefffffffffffff;
  local_1cb0 = 0x7fefffffffffffff;
  opencv_36b028((undefined4)(piVar14),(undefined4)(&local_1d38),(undefined4)(&local_1d00),(undefined4 *)(&local_1da8),(undefined4)(1),(undefined4)(0),(undefined4)(&local_1cc8));
  iVar31 = 0;
  FUN_00050150((int)((int)&local_1e50));
  iVar27 = param_4[1];
  local_1fb0 = (float *)((float *)0x0);
  pfStack_1fb4 = (float *)((float *)0x0);
  local_1fac = (float *)((float *)0x0);
  local_1fa8 = (float *)((float *)0x0);
  local_1fa4 = (float *)((float *)0x0);
  local_1fa0 = (float *)((float *)0x0);
  if (*param_4 == iVar27) {
    fVar38 = 0.0;
    fVar37 = fVar38;
  }
  else {
    iVar32 = *param_4 + 0x18;
    local_206c = 0;
    fVar37 = cosf(fVar47 + 1.5707964);
    fVar38 = sinf(fVar47 + 1.5707964);
    do {
      while( true ) {
        HintPreloadData(iVar32);
        HintPreloadData(iVar32 + 4);
        dVar40 = (double)((*(float *)(iVar32 + -0x18) * fVar37 - *(float *)(iVar32 + -0x14) * fVar38
                          ) / fVar46) + dVar48;
        dVar39 = (double)(-(*(float *)(iVar32 + -0x14) * fVar37 +
                           *(float *)(iVar32 + -0x18) * fVar38) / fVar46) + dVar49;
        fVar44 = (float)dVar40;
        fVar42 = (float)dVar39;
        uVar33 = uVar36 & 0xfffffff;
        uVar1 = uVar33 | (uint)(fVar44 < 0.0) << 0x1f;
        uVar36 = uVar1 | (uint)NAN(fVar44) << 0x1c;
        local_1cc8 = CONCAT44(fVar44,fVar42);
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar36 >> 0x1c) & 1)) break;
LAB_000bfdd2:
        iVar35 = iVar32 + -0xc;
        iVar31 = iVar31 + 1;
        iVar32 = iVar32 + 0xc;
        if (iVar27 == iVar35) goto LAB_000bfde0;
      }
      fVar45 = BITCAST(float, VCVT_S32_TO_F32(local_1e7c + -1,(byte)(uVar36 >> 0x16) & 3));
      uVar1 = uVar33 | (uint)(fVar45 < fVar44) << 0x1f | (uint)(fVar45 == fVar44) << 0x1e;
      uVar36 = uVar1 | (uint)(NAN(fVar45) || NAN(fVar44)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar36 >> 0x1c) & 1)) ||
         (uVar1 = uVar33 | (uint)(fVar42 < 0.0) << 0x1f, uVar36 = uVar1 | (uint)NAN(fVar42) << 0x1c,
         (byte)(uVar1 >> 0x1f) != ((byte)(uVar36 >> 0x1c) & 1))) goto LAB_000bfdd2;
      fVar45 = BITCAST(float, VCVT_S32_TO_F32(local_1e80 + -1,(byte)(uVar36 >> 0x16) & 3));
      uVar33 = uVar33 | (uint)(fVar45 < fVar42) << 0x1f | (uint)(fVar45 == fVar42) << 0x1e;
      uVar36 = uVar33 | (uint)(NAN(fVar45) || NAN(fVar42)) << 0x1c;
      bVar2 = (byte)(uVar33 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar36 >> 0x1c) & 1)) goto LAB_000bfdd2;
      if (*(char *)(*local_1e5c * (int)dVar39 + local_1e78 + (int)dVar40) == -1) {
        local_206c = local_206c + 1;
        if (local_1fb0 == local_1fac) {
          FUN_000b5c94((undefined4 *)(&pfStack_1fb4),(undefined4 *)((undefined4 *)&local_1cc8));
        }
        else {
          if (local_1fb0 != (float *)0x0) {
            *local_1fb0 = fVar42;
            local_1fb0[1] = fVar44;
          }
          local_1fb0 = (float *)(local_1fb0 + 2);
        }
      }
      else {
        iVar31 = iVar31 + 1;
        if (local_1fa4 == local_1fa0) {
          FUN_000b5c94((undefined4 *)(&local_1fa8),(undefined4 *)((undefined4 *)&local_1cc8));
        }
        else {
          if (local_1fa4 != (float *)0x0) {
            *local_1fa4 = fVar42;
            local_1fa4[1] = fVar44;
          }
          local_1fa4 = (float *)(local_1fa4 + 2);
        }
      }
      iVar35 = iVar32 + -0xc;
      iVar32 = iVar32 + 0xc;
    } while (iVar27 != iVar35);
LAB_000bfde0:
    fVar38 = BITCAST(float, VCVT_S32_TO_F32(local_206c,(byte)(uVar36 >> 0x16) & 3));
    fVar37 = BITCAST(float, VCVT_S32_TO_F32(iVar31 + local_206c,(byte)(uVar36 >> 0x16) & 3));
  }
  ceres_24f8a8((undefined4 *)(auStack_2014),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xcf4));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2014)));
  std____ostream_insert_char_std__char_traits_char
            (poVar7,"Relocation:check result-match line coverage:",0x2c);
  dVar39 = (double)(fVar38 / fVar37);
  poVar7 = (ostream *)(std__ostream___M_insert_double(dVar39));
  std__endl_char_std__char_traits_char(poVar7);
  ceres_24ff84((undefined4 *)(auStack_2014));
  pfVar3 = (float *)(local_1fb0);
  pfVar19 = (float *)(pfStack_1fb4);
  pfVar34 = (float *)(local_1fa4);
  if (param_7 == '\0') {
    FUN_00060490((int)((int)auStack_1e88));
  }
  else {
    for (; local_1fa4 = (float *)(pfVar34), pfVar3 != pfVar19; pfVar19 = (float *)(pfVar19 + 2)) {
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      local_1cc8 = 0x4062c00000000000;
      local_1d00._4_4_ = (undefined4)((ulonglong)local_1d00 >> 0x20);
      local_1d00 = CONCAT44(local_1d00._4_4_,(int)BITCAST(float, ((ulonglong)*(undefined8 *)pfVar19 >> 0x20))
                           );
      opencv_2c5194((uint *)(auStack_1e88),(uint *)((uint *)&local_1d00),(uint)(1),(undefined4)(&local_1cc8),(int)(-1),(int)(8),(uint)(0));
      pfVar34 = (float *)(local_1fa4);
    }
    for (pfVar19 = (float *)(local_1fa8); pfVar34 != pfVar19; pfVar19 = (float *)(pfVar19 + 2)) {
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      local_1cc8 = 0x4049000000000000;
      local_1d00._4_4_ = (undefined4)((ulonglong)local_1d00 >> 0x20);
      local_1d00 = CONCAT44(local_1d00._4_4_,(int)BITCAST(float, ((ulonglong)*(undefined8 *)pfVar19 >> 0x20))
                           );
      opencv_2c5194((uint *)(auStack_1e88),(uint *)((uint *)&local_1d00),(uint)(1),(undefined4)(&local_1cc8),(int)(-1),(int)(8),(uint)(0));
    }
    FUN_00388aac();
  }
  local_1df0 = (size_t *)(local_1e10);
  local_1dec = (undefined4 *)(&local_1de8);
  local_1de4 = 0;
  local_1de8 = 0;
  local_1e10[1] = 0;
  sStack_1e18 = 0x42ff0000;
  local_1e10[0] = 0;
  local_1e14 = 0;
  local_1e10[6] = 0;
  local_1e10[5] = 0;
  local_1e10[4] = 0;
  local_1e10[2] = 0;
  local_1e10[3] = 0;
  local_1e10[7] = 0;
  FUN_000ad5cc((undefined4 *)(&local_1de0),(undefined4 *******)(&local_1f68));
  opencv_28297c((undefined4 *)((undefined4 *)&local_1d00),(undefined4)(&local_1de0));
  opencv_2829f4((undefined4 *)((undefined4 *)&local_1cc8),(undefined4)(&sStack_1e18));
  opencv_3154e8(&local_1d00,&local_1cc8,8,0);
  local_1da0 = (ulonglong *)(puVar25);
  local_1d98 = piVar16[-7];
  local_1d8c = uVar13 + local_1d98;
  local_1d44 = (undefined4 *)(&local_1d40);
  local_1da8 = (undefined1 **)((undefined1 **)0x42ff4000);
  local_1f98 = (float *)((float *)0x0);
  local_1f94 = (float *)((float *)0x0);
  local_1d80 = (ulonglong **)(&local_1da0);
  ppuStack_1d70 = (undefined1 **)((undefined1 **)0x42ff0000);
  local_1d94 = 0;
  local_1d84 = 0;
  local_1d3c = 0;
  local_1d40 = 0;
  local_1d64 = 0;
  local_1d68 = (float *)((float *)0x0);
  local_1d6c = 0;
  local_1d50 = 0;
  local_1d54 = 0;
  local_1d58 = 0;
  local_1d60 = 0;
  local_1d5c = 0;
  local_1d4c = 0;
  pvStack_1f9c = (void *)((void *)0x0);
  local_1da4 = 2;
  local_1d7c = (int *)(local_1d78);
  local_1d78[1] = 1;
  local_1d9c = iVar11;
  local_1d90 = local_1d98;
  local_1d88 = local_1d8c;
  local_1d78[0] = iVar11;
  local_1d48 = (float **)(&local_1d68);
  opencv_28297c((undefined4 *)(auStack_1f7c),(undefined4)(&local_1de0));
  opencv_2829f4((undefined4 *)(&local_1e50),(undefined4)(&local_1de0));
  asStack_1ff4[2] = 0xffffffff;
  psVar23 = (size_t *)(asStack_1ff4 + 2);
  asStack_1ff4[3] = 0xffffffff;
  asStack_1ff4[1] = 3;
  asStack_1ff4[0] = 3;
  opencv_369ea0((uint *)((uint *)&local_1d38),(uint)(2),(size_t *)(asStack_1ff4),(size_t *)(psVar23));
  opencv_28297c((undefined4 *)((undefined4 *)&local_1d00),(undefined4)(&local_1d38));
  asStack_1f90[1] = 0xffffffff;
  asStack_1f90[0] = 0xffffffff;
  memset(&local_1cc8,0,0x20);
  local_1cc8._0_4_ = (undefined1 **)((undefined1 **)0xffffffff);
  local_1cc8._4_4_ = (undefined1 *)(&DAT_7fefffff);
  local_1cc0 = 0x7fefffffffffffff;
  local_1cb8 = 0x7fefffffffffffff;
  local_1cb0 = 0x7fefffffffffffff;
  opencv_36aff4((undefined4)(auStack_1f7c),(undefined4)(&local_1e50),(undefined4)(&local_1d00),(undefined4 *)(asStack_1f90),(undefined4)(1),(undefined4)(0),(undefined4)(&local_1cc8));
  FUN_00050150((int)((int)&local_1d38));
  pfVar19 = (float *)((float *)*param_4);
  pfVar34 = (float *)((float *)param_4[1]);
  if (pfVar19 == pfVar34) {
    fVar38 = 0.0;
    fVar37 = fVar38;
  }
  else {
    iVar31 = 0;
    local_2068 = 0;
    fVar37 = cosf(fVar47 + 1.5707964);
    fVar38 = sinf(fVar47 + 1.5707964);
    do {
      while( true ) {
        local_1cc8._4_4_ =
             (undefined1 *)(
             BITCAST(undefined1 *, (float)((double)((*pfVar19 * fVar37 - pfVar19[1] * fVar38) / fVar46) + dVar48)));
        local_1cc8._0_4_ =
             (undefined1 **)(
             BITCAST(undefined1 **, (float)((double)(-(pfVar19[1] * fVar37 + *pfVar19 * fVar38) / fVar46) + dVar49)));
        if (local_1f98 == local_1f94) {
          FUN_000b5c94((undefined4 *)(&pvStack_1f9c),(undefined4 *)((undefined4 *)&local_1cc8));
        }
        else {
          if (local_1f98 != (float *)0x0) {
            *local_1f98 = BITCAST(float, (undefined1 **)local_1cc8);
            local_1f98[1] = BITCAST(float, local_1cc8._4_4_);
          }
          local_1f98 = (float *)(local_1f98 + 2);
        }
        uVar13 = uVar36 & 0xfffffff;
        uVar33 = uVar13 | (uint)(BITCAST(float, local_1cc8._4_4_) < 0.0) << 0x1f;
        uVar36 = uVar33 | (uint)NAN(BITCAST(float, local_1cc8._4_4_)) << 0x1c;
        if ((byte)(uVar33 >> 0x1f) == ((byte)(uVar36 >> 0x1c) & 1)) break;
LAB_000c01d6:
        pfVar19 = (float *)(pfVar19 + 3);
        iVar31 = iVar31 + 1;
        if (pfVar34 == pfVar19) goto LAB_000c01e0;
      }
      fVar42 = BITCAST(float, VCVT_S32_TO_F32(local_1dd4 + -1,(byte)(uVar36 >> 0x16) & 3));
      uVar33 = uVar13 | (uint)(fVar42 < BITCAST(float, local_1cc8._4_4_)) << 0x1f |
               (uint)(fVar42 == BITCAST(float, local_1cc8._4_4_)) << 0x1e;
      uVar36 = uVar33 | (uint)(NAN(fVar42) || NAN(BITCAST(float, local_1cc8._4_4_))) << 0x1c;
      bVar2 = (byte)(uVar33 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar36 >> 0x1c) & 1)) ||
         (uVar33 = uVar13 | (uint)(BITCAST(float, (undefined1 **)local_1cc8) < 0.0) << 0x1f,
         uVar36 = uVar33 | (uint)NAN(BITCAST(float, (undefined1 **)local_1cc8)) << 0x1c,
         (byte)(uVar33 >> 0x1f) != ((byte)(uVar36 >> 0x1c) & 1))) goto LAB_000c01d6;
      fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)local_1dd8 + -1,(byte)(uVar36 >> 0x16) & 3));
      uVar13 = uVar13 | (uint)(fVar42 < BITCAST(float, (undefined1 **)local_1cc8)) << 0x1f |
               (uint)(fVar42 == BITCAST(float, (undefined1 **)local_1cc8)) << 0x1e;
      uVar36 = uVar13 | (uint)(NAN(fVar42) || NAN(BITCAST(float, (undefined1 **)local_1cc8))) << 0x1c;
      bVar2 = (byte)(uVar13 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar36 >> 0x1c) & 1)) ||
         (0x7f < *(byte *)(*local_1db4 * (int)BITCAST(float, (undefined1 **)local_1cc8) + local_1dd0 +
                          (int)BITCAST(float, local_1cc8._4_4_)))) goto LAB_000c01d6;
      pfVar19 = (float *)(pfVar19 + 3);
      local_2068 = local_2068 + 1;
    } while (pfVar34 != pfVar19);
LAB_000c01e0:
    fVar38 = BITCAST(float, VCVT_S32_TO_F32(local_2068,(byte)(uVar36 >> 0x16) & 3));
    fVar37 = BITCAST(float, VCVT_S32_TO_F32(iVar31 + local_2068,(byte)(uVar36 >> 0x16) & 3));
  }
  ceres_24f8a8((undefined4 *)(auStack_200c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xd3b));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_200c)));
  std____ostream_insert_char_std__char_traits_char
            (poVar7,"Relocation:check result-match score new:",0x28);
  dVar40 = (double)(fVar38 / fVar37);
  poVar7 = (ostream *)(std__ostream___M_insert_double(dVar40));
  std__endl_char_std__char_traits_char(poVar7);
  ceres_24ff84((undefined4 *)(auStack_200c));
  uVar13 = uVar36 & 0xfffffff | (uint)(dVar39 < 0.8) << 0x1f | (uint)(dVar39 == 0.8) << 0x1e;
  bVar2 = (byte)(uVar13 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar39)) {
    fVar42 = 0.8;
    uVar13 = uVar36 & 0xfffffff | (uint)(dVar39 < 0.7) << 0x1f | (uint)(dVar39 == 0.7) << 0x1e;
    bVar2 = (byte)(uVar13 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar39)) {
      fVar42 = 0.75;
    }
  }
  else {
    fVar42 = 0.85;
  }
  uVar13 = uVar13 & 0xfffffff;
  if ((fVar42 < fVar38 / fVar37) && (dVar43 < 0.4)) {
    ceres_24f8a8((undefined4 *)(auStack_2004),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xd47));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2004)));
    std____ostream_insert_char_std__char_traits_char
              (poVar7,"Relocation:check result success!",0x20);
    std__endl_char_std__char_traits_char(poVar7);
    uVar24 = 1;
    ceres_24ff84((undefined4 *)(auStack_2004));
    goto LAB_000c04a8;
  }
  if (dVar40 < 0.55) {
    ceres_24f8a8((undefined4 *)(&sStack_1ffc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xd4b));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&sStack_1ffc)));
    std____ostream_insert_char_std__char_traits_char
              (poVar7,"Relocation:check result failed!",0x1f);
    std__endl_char_std__char_traits_char(poVar7);
    uVar24 = 0;
    ceres_24ff84((undefined4 *)(&sStack_1ffc));
    goto LAB_000c04a8;
  }
  if (param_7 == '\0') {
    FUN_00060490((int)((int)&local_1de0));
    FUN_00060490((int)((int)piVar14));
    FUN_00060490((int)((int)&local_1da8));
    FUN_00060490((int)((int)&sStack_1e18));
  }
  FUN_000ad5cc((undefined4 *)((undefined4 *)&local_1d00),(undefined4 *******)(&local_1f68));
  opencv_28297c((undefined4 *)(asStack_1f90),(undefined4)(&local_1d00));
  opencv_2829f4((undefined4 *)(auStack_1f7c),(undefined4)(&local_1d00));
  local_1ff8 = 5;
  sStack_1ffc = 5;
  asStack_1ff4[0] = 0xffffffff;
  asStack_1ff4[1] = 0xffffffff;
  opencv_369ea0((uint *)((uint *)&local_1cc8),(uint)(2),(size_t *)(&sStack_1ffc),(size_t *)(asStack_1ff4));
  opencv_28297c((undefined4 *)(&local_1e50),(undefined4)(&local_1cc8));
  asStack_1ff4[2] = 0xffffffff;
  asStack_1ff4[3] = 0xffffffff;
  memset(&local_1d38,0,0x20);
  local_1d38 = (undefined1 **)((undefined1 **)0xffffffff);
  puStack_1d34 = (undefined1 *)(&DAT_7fefffff);
  local_1d30 = 0x7fefffffffffffff;
  local_1d28 = 0x7fefffffffffffff;
  local_1d20 = 0x7fefffffffffffff;
  opencv_36aff4((undefined4)(asStack_1f90),(undefined4)(auStack_1f7c),(undefined4)(&local_1e50),(undefined4 *)(psVar23),(undefined4)(1),(undefined4)(0),(undefined4)(&local_1d38));
  FUN_00050150((int)((int)&local_1cc8));
  iVar31 = *param_4;
  iVar27 = param_4[1];
  if (iVar31 == iVar27) {
    fVar47 = 0.0;
    fVar46 = fVar47;
  }
  else {
    fVar37 = cosf(fVar47 + 1.5707964);
    fVar47 = sinf(fVar47 + 1.5707964);
    iVar32 = 0;
    iVar31 = iVar31 + 0x30;
    iVar11 = 0;
    do {
      HintPreloadData(iVar31);
      dVar40 = (double)((*(float *)(iVar31 + -0x30) * fVar37 - *(float *)(iVar31 + -0x2c) * fVar47)
                       / fVar46) + dVar48;
      fVar38 = (float)dVar40;
      uVar36 = uVar13 & 0xfffffff;
      uVar33 = uVar36 | (uint)(fVar38 < 0.0) << 0x1f;
      uVar13 = uVar33 | (uint)NAN(fVar38) << 0x1c;
      if ((byte)(uVar33 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1)) {
        fVar42 = BITCAST(float, VCVT_S32_TO_F32(local_1cf8._4_4_ + -1,(byte)(uVar13 >> 0x16) & 3));
        uVar33 = uVar36 | (uint)(fVar42 < fVar38) << 0x1f | (uint)(fVar42 == fVar38) << 0x1e;
        uVar13 = uVar33 | (uint)(NAN(fVar42) || NAN(fVar38)) << 0x1c;
        bVar2 = (byte)(uVar33 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) goto LAB_000c0400;
        dVar41 = (double)(-(*(float *)(iVar31 + -0x2c) * fVar37 +
                           *(float *)(iVar31 + -0x30) * fVar47) / fVar46) + dVar49;
        fVar38 = (float)dVar41;
        uVar33 = uVar36 | (uint)(fVar38 < 0.0) << 0x1f;
        uVar13 = uVar33 | (uint)NAN(fVar38) << 0x1c;
        if ((byte)(uVar33 >> 0x1f) != ((byte)(uVar13 >> 0x1c) & 1)) goto LAB_000c0400;
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)local_1cf8 + -1,(byte)(uVar13 >> 0x16) & 3));
        uVar36 = uVar36 | (uint)(fVar42 < fVar38) << 0x1f | (uint)(fVar42 == fVar38) << 0x1e;
        uVar13 = uVar36 | (uint)(NAN(fVar42) || NAN(fVar38)) << 0x1c;
        bVar2 = (byte)(uVar36 >> 0x18);
        if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) ||
           (0x7f < *(byte *)(*local_1cd4 * (int)dVar41 + (int)local_1cf0 + (int)dVar40)))
        goto LAB_000c0400;
        iVar11 = iVar11 + 1;
      }
      else {
LAB_000c0400:
        iVar32 = iVar32 + 1;
      }
      iVar35 = iVar31 + -0x24;
      iVar31 = iVar31 + 0xc;
    } while (iVar27 != iVar35);
    fVar47 = BITCAST(float, VCVT_S32_TO_F32(iVar11,(byte)(uVar13 >> 0x16) & 3));
    fVar46 = BITCAST(float, VCVT_S32_TO_F32(iVar32 + iVar11,(byte)(uVar13 >> 0x16) & 3));
  }
  ceres_24f8a8((undefined4 *)(asStack_1ff4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xdc0));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)asStack_1ff4)));
  std____ostream_insert_char_std__char_traits_char
            (poVar7,"Relocation:check result-match score 55:",0x27);
  dVar40 = (double)(fVar47 / fVar46);
  poVar7 = (ostream *)(std__ostream___M_insert_double(dVar40));
  std__endl_char_std__char_traits_char(poVar7);
  ceres_24ff84((undefined4 *)(asStack_1ff4));
  fVar37 = 0.85;
  if (dVar39 <= 0.8) {
    fVar37 = 0.8;
  }
  if ((fVar47 / fVar46 <= fVar37) || (0.4 <= dVar43)) {
    if ((0.7 < dVar39) || (dVar40 < 0.7)) {
      uVar24 = 0;
    }
    else {
      if (((0.55 < BITCAST(float, ((ulonglong)in_d0 >> 0x20))) || (0.55 < BITCAST(float, in_d0))) && (dVar43 < 0.4)) {
        ceres_24f8a8((undefined4 *)(asStack_1f90),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xdd6)
                    );
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)asStack_1f90)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar7,"Relocation:check result success!",0x20);
        std__endl_char_std__char_traits_char(poVar7);
        psVar23 = (size_t *)(asStack_1f90);
        goto LAB_000c084c;
      }
      ceres_24f8a8((undefined4 *)(auStack_1f7c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xdda));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1f7c)));
      std____ostream_insert_char_std__char_traits_char
                (poVar7,"Relocation:check result failed!",0x1f);
      std__endl_char_std__char_traits_char(poVar7);
      uVar24 = 0;
      ceres_24ff84((undefined4 *)(auStack_1f7c));
    }
  }
  else {
    ceres_24f8a8((undefined4 *)(psVar23),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                 (undefined4)(0xdcc));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar23)));
    std____ostream_insert_char_std__char_traits_char
              (poVar7,"Relocation:check result success!",0x20);
    std__endl_char_std__char_traits_char(poVar7);
LAB_000c084c:
    uVar24 = 1;
    ceres_24ff84((undefined4 *)(psVar23));
  }
  FUN_00050150((int)((int)&local_1d00));
LAB_000c04a8:
  if (pvStack_1f9c != (void *)0x0) {
    operator_delete(pvStack_1f9c);
  }
  FUN_00050150((int)((int)piVar14));
  FUN_00050150((int)((int)&local_1da8));
  FUN_00050150((int)((int)&local_1de0));
  FUN_00050150((int)((int)&sStack_1e18));
  if (local_1fa8 != (float *)0x0) {
    operator_delete(local_1fa8);
  }
  if (pfStack_1fb4 != (float *)0x0) {
    operator_delete(pfStack_1fb4);
  }
  if (apvStack_1fc0[0] != (void *)0x0) {
    operator_delete(apvStack_1fc0[0]);
  }
  if ((void *)piVar16[-1] != (void *)0x0) {
    operator_delete((void *)piVar16[-1]);
  }
  FUN_00050150((int)((int)auStack_1e88));
  pvVar28 = (void *)((void *)piVar16[-3]);
  pvVar26 = (void *)((void *)piVar16[-4]);
  if (pvVar26 != pvVar28) {
    do {
      if (*(void **)((int)pvVar26 + 0x14) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar26 + 0x14));
      }
      if (*(void **)((int)pvVar26 + 8) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar26 + 8));
      }
      pvVar26 = (void *)((void *)((int)pvVar26 + 0x24));
    } while (pvVar28 != pvVar26);
    pvVar28 = (void *)((void *)piVar16[-4]);
  }
  if (pvVar28 != (void *)0x0) {
    operator_delete(pvVar28);
  }
  FUN_00050150((int)((int)&local_1ec0));
  FUN_00050150((int)((int)&local_1ef8));
  FUN_00050150((int)((int)auStack_1f30));
  FUN_00050150((int)((int)&local_1f68));
  if ((void *)piVar16[-7] != (void *)0x0) {
    operator_delete((void *)piVar16[-7]);
  }
  return uVar24;
}

