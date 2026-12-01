
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 Vrep_serial_adapter_vf05(int param_1)

{
  char cVar1;
  ushort uVar2;
  long va0;
  char *pcVar3;
  ostream *poVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  char *pcVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  int *piVar18;
  uint in_fpscr;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined4 auStack_1d18 [4];
  undefined4 auStack_1d08 [2];
  undefined4 auStack_1d00 [2];
  undefined4 auStack_1cf8 [2];
  longlong lStack_1cf0;
  char *local_1ce8;
  char *local_1ce4;
  char local_1ce0 [8];
  undefined2 local_1cd8;
  undefined1 local_1cd6;
  char acStack_1cd0 [64];
  undefined4 uStack_1c90;
  undefined4 local_1c8c;
  undefined4 local_1c88;
  undefined4 local_1c84;
  undefined4 local_1c80;
  undefined1 auStack_1c6c [44];
  float afStack_1c40 [341];
  float local_16ec [8];
  undefined4 local_16cc;
  
  prctl(0xf,"vrep_serial_laser",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_1cd0,"renice -16 %d\n",va0);
  system(acStack_1cd0);
  local_1ce8 = (char *)(local_1ce0);
  local_1ce4 = (char *)(&SUB_0000000a);
  builtin_strncpy(local_1ce0,"/dev/tty",8);
  local_1cd8 = 0x3153;
  local_1cd6 = 0;
  pcVar3 = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (pcVar3 != (char *)0x0) {
    strlen(pcVar3);
    std____cxx11__string___M_replace((uint)&local_1ce8,0,local_1ce4,(uint)pcVar3);
  }
  ceres_24f8a8((undefined4 *)(auStack_1d18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/vrep_serial_adapter.cc"),
               (undefined4)(0x26));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1d18)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar4,local_1ce8,(int)local_1ce4);
  ceres_24ff84((undefined4 *)(auStack_1d18));
  uStack_1c90 = 0xffffffff;
  local_1c8c = 400;
  local_1c84 = 400;
  local_1c88 = 0;
  local_1c80 = 0;
  piVar5 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar5),(undefined4)(&local_1ce8),(undefined4)(0x1c200),(undefined4)(uStack_1c90));
  ceres_24f8a8((undefined4 *)(auStack_1d08),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/vrep_serial_adapter.cc"),
               (undefined4)(0x32));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1d08)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"Vrep serial open success",0x18);
  ceres_24ff84((undefined4 *)(auStack_1d08));
  memset(auStack_1c6c,0,0x5a0);
  local_16cc = 0;
  pcVar3 = (char *)(operator_new_26d738(0x2d3));
  puVar6 = (undefined4 *)(operator_new_26d738(0x2d0));
LAB_0016e660:
  cVar1 = *(char *)(param_1 + 8);
  do {
    if (cVar1 != '\0') {
      FUN_000d3924((int)((int)piVar5));
      (**(code **)(*piVar5 + 4))(piVar5);
      operator_delete_f71457(pcVar3);
      operator_delete_f71457(puVar6);
      ceres_24f8a8((undefined4 *)((undefined4 *)&lStack_1cf0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/vrep_serial_adapter.cc")
                   ,(undefined4)(0x7f));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&lStack_1cf0)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"exit vrep laser serial sample",0x1d);
      ceres_24ff84((undefined4 *)((undefined4 *)&lStack_1cf0));
      if (local_1ce8 != local_1ce0) {
        operator_delete(local_1ce8);
      }
      return 0;
    }
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    *puVar6 = 0;
    iVar17 = 0;
    do {
      iVar7 = FUN_000d3934((int)((int)piVar5),(undefined4)(pcVar3 + iVar17),(undefined4)(2 - iVar17));
      bVar14 = *(byte *)(param_1 + 8);
      iVar17 = iVar17 + iVar7;
      bVar13 = bVar14;
      if (1 < iVar17) {
        bVar13 = bVar14 | 1;
      }
    } while (bVar13 == 0);
    if (bVar14 == 0) {
      iVar7 = 0;
      do {
        if ((*pcVar3 == -0x56) && (pcVar3[1] == 'U')) {
          bVar14 = 0;
          if (iVar7 == 0) goto LAB_0016e722;
          break;
        }
        *pcVar3 = pcVar3[1];
        FUN_000d3934((int)((int)piVar5),(undefined4)(pcVar3 + 1),(undefined4)(1));
        iVar7 = iVar7 + 1;
      } while (*(char *)(param_1 + 8) == '\0');
      ceres_24f8a8((undefined4 *)(auStack_1d00),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/vrep_serial_adapter.cc")
                   ,(undefined4)(0x59));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1d00)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"wasted ",7);
      piVar8 = (int *)((int *)std__ostream__operator(poVar4,iVar7));
      piVar18 = (int *)(*(int **)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 0x7c));
      if (piVar18 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar18[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar18 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar18 + 0x18))(piVar18,10);
        }
      }
      std__ostream__put((char)piVar8);
      std__ostream__flush();
      ceres_24ff84((undefined4 *)(auStack_1d00));
      bVar14 = *(byte *)(param_1 + 8);
LAB_0016e722:
      if (0x2d2 < iVar17) {
        bVar14 = bVar14 | 1;
      }
      while (bVar14 == 0) {
        iVar7 = FUN_000d3934((int)((int)piVar5),(undefined4)(pcVar3 + iVar17),(undefined4)(0x2d3 - iVar17));
        bVar14 = *(byte *)(param_1 + 8);
        iVar17 = iVar17 + iVar7;
        if (0x2d2 < iVar17) {
          bVar14 = bVar14 | 1;
        }
      }
    }
    lStack_1cf0 = FUN_0004be44();
    lStack_1cf0 = lStack_1cf0 + -0x100e0;
    iVar17 = 0;
    uVar15 = 0;
    puVar9 = (uint *)((uint *)(pcVar3 + 2));
    do {
      iVar17 = iVar17 + 8;
      HintPreloadData(puVar9 + 0x22);
      uVar15 = uVar15 ^ *puVar9 ^ puVar9[1] ^ puVar9[2] ^ puVar9[3] ^ puVar9[4] ^ puVar9[5] ^
               puVar9[6] ^ puVar9[7];
      puVar10 = (uint *)(puVar9 + 8);
      puVar9 = (uint *)(puVar9 + 8);
    } while (iVar17 != 0xb0);
    do {
      iVar17 = iVar17 + 1;
      uVar15 = uVar15 ^ *puVar10;
      puVar10 = (uint *)(puVar10 + 1);
    } while (iVar17 != 0xb4);
    if ((uint)(byte)pcVar3[0x2d2] ==
        (((uVar15 & 0xffff) >> 8 ^ uVar15 ^ (uVar15 & 0xffffff) >> 0x10 ^ uVar15 >> 0x18) & 0xff))
    break;
    ceres_24f8a8((undefined4 *)(auStack_1cf8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/vrep_serial_adapter.cc"),
                 (undefined4)(0x6d));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1cf8)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"CRC check failed!",0x11);
    ceres_24ff84((undefined4 *)(auStack_1cf8));
    cVar1 = *(char *)(param_1 + 8);
  } while( true );
  iVar17 = 2;
  pcVar11 = (char *)(pcVar3);
  do {
    iVar7 = iVar17 >> 1;
    pcVar11 = (char *)(pcVar11 + 2);
    iVar17 = iVar17 + 2;
    *(undefined2 *)((int)puVar6 + (iVar7 + 0x7fffffff) * 2) = *(undefined2 *)pcVar11;
  } while (iVar17 != 0x2d2);
  iVar17 = 0;
  puVar16 = (ushort *)((ushort *)((int)puVar6 + 0x16));
  pfVar12 = (float *)(afStack_1c40);
  do {
    iVar17 = iVar17 + 0x10;
    HintPreloadData(puVar16);
    HintPreloadData(pfVar12);
    dVar28 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-0xb],(byte)(in_fpscr >> 0x16) & 3));
    dVar30 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[2],(byte)(in_fpscr >> 0x16) & 3));
    dVar27 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-10],(byte)(in_fpscr >> 0x16) & 3));
    HintPreloadData(pfVar12 + 8);
    dVar19 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-9],(byte)(in_fpscr >> 0x16) & 3));
    dVar20 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-8],(byte)(in_fpscr >> 0x16) & 3));
    dVar21 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-7],(byte)(in_fpscr >> 0x16) & 3));
    dVar22 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-6],(byte)(in_fpscr >> 0x16) & 3));
    dVar23 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-5],(byte)(in_fpscr >> 0x16) & 3));
    dVar24 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-4],(byte)(in_fpscr >> 0x16) & 3));
    dVar25 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-3],(byte)(in_fpscr >> 0x16) & 3));
    dVar26 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-2],(byte)(in_fpscr >> 0x16) & 3));
    dVar29 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[-1],(byte)(in_fpscr >> 0x16) & 3));
    dVar31 = BITCAST(double, VCVT_S32_TO_F64((uint)*puVar16,(byte)(in_fpscr >> 0x16) & 3));
    dVar33 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[1],(byte)(in_fpscr >> 0x16) & 3));
    dVar32 = BITCAST(double, VCVT_S32_TO_F64((uint)puVar16[3],(byte)(in_fpscr >> 0x16) & 3));
    pfVar12[-8] = (float)(dVar20 / 1000.0);
    pfVar12[-0xb] = (float)(dVar28 / 1000.0);
    pfVar12[-10] = (float)(dVar27 / 1000.0);
    pfVar12[-9] = (float)(dVar19 / 1000.0);
    pfVar12[-7] = (float)(dVar21 / 1000.0);
    uVar2 = puVar16[4];
    pfVar12[2] = (float)(dVar30 / 1000.0);
    pfVar12[-3] = (float)(dVar25 / 1000.0);
    dVar19 = BITCAST(double, VCVT_S32_TO_F64((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3));
    pfVar12[3] = (float)(dVar32 / 1000.0);
    pfVar12[-2] = (float)(dVar26 / 1000.0);
    pfVar12[-1] = (float)(dVar29 / 1000.0);
    pfVar12[-6] = (float)(dVar22 / 1000.0);
    *pfVar12 = (float)(dVar31 / 1000.0);
    pfVar12[-5] = (float)(dVar23 / 1000.0);
    pfVar12[-4] = (float)(dVar24 / 1000.0);
    pfVar12[1] = (float)(dVar33 / 1000.0);
    pfVar12[4] = (float)(dVar19 / 1000.0);
    puVar16 = (ushort *)(puVar16 + 0x10);
    pfVar12 = (float *)(pfVar12 + 0x10);
  } while (iVar17 != 0x160);
  puVar16 = (ushort *)((ushort *)((int)puVar6 + 0x2be));
  pfVar12 = (float *)(local_16ec);
  do {
    puVar16 = (ushort *)(puVar16 + 1);
    dVar19 = BITCAST(double, VCVT_S32_TO_F64((uint)*puVar16,(byte)(in_fpscr >> 0x16) & 3));
    *pfVar12 = (float)(dVar19 / 1000.0);
    pfVar12 = (float *)(pfVar12 + 1);
  } while ((ushort *)((int)puVar6 + 0x2ce) != puVar16);
  FUN_0016e128((int)(param_1),(undefined4 *)(&uStack_1c90),(undefined4 *)((undefined4 *)&lStack_1cf0));
  goto LAB_0016e660;
}

