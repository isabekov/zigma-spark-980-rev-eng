// rea decompile_all
// name: FUN_00354cf0
// address: 0x354cf0
// body: available
// range: 0x354cf0-0x35531d inclusive
// range: 0x35534c-0x355a67 inclusive
// range: 0x355abc-0x356083 inclusive
// range: 0x356088-0x356ad1 inclusive
// range: 0x356b24-0x356c0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0035681a */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffef54 : 0x00355502 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00354cf0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,char *******param_5
                 ,uint *param_6,int param_7)

{
  code *pcVar1;
  ulonglong *puVar2;
  uint *puVar3;
  uint *puVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  char ******ppppppcVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  char *******pppppppcVar14;
  char ******ppppppcVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined1 *puVar20;
  byte *pbVar21;
  undefined4 uVar22;
  byte bVar23;
  byte bVar24;
  char ******ppppppcVar25;
  void *pvVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  undefined4 uVar32;
  int iVar33;
  uint uVar34;
  int *piVar35;
  undefined4 uVar36;
  int *piVar37;
  int *piVar38;
  byte *pbVar39;
  int iVar40;
  uint uVar41;
  char *pcVar42;
  int *piVar43;
  byte *pbVar44;
  char *******pppppppcVar45;
  uint uVar46;
  int iVar47;
  char *pcVar48;
  char *pcVar49;
  int iVar50;
  int iVar51;
  bool bVar52;
  bool bVar53;
  uint in_fpscr;
  undefined8 in_d0;
  double dVar54;
  undefined8 in_d1;
  double dVar55;
  undefined8 in_d2;
  double dVar56;
  undefined8 in_d3;
  double dVar57;
  undefined8 in_d4;
  double dVar58;
  int iVar59;
  undefined8 in_d5;
  double dVar60;
  int iVar61;
  undefined8 in_d6;
  double dVar62;
  int iVar63;
  float fVar64;
  double dVar65;
  undefined4 uVar66;
  undefined4 uVar67;
  undefined4 uVar68;
  undefined4 uVar69;
  undefined4 uVar70;
  int *local_11b0;
  float *local_11ac;
  int local_11a8;
  undefined4 *local_11a4;
  uint local_11a0;
  int local_119c;
  uint local_1194;
  uint local_1190;
  byte abStack_116f [15];
  uint local_1160;
  int local_114c;
  int iStack_1148;
  int *local_1144;
  int iStack_1140;
  int *local_113c;
  char *******pppppppcStack_1138;
  int *local_1134;
  char *******local_1130;
  int local_112c;
  float fStack_1128;
  float local_1124;
  float local_1120;
  undefined4 local_111c;
  undefined4 local_1118;
  char *******local_1114;
  char *******local_1110;
  char *******local_110c [4];
  char *******local_10fc;
  char *******local_10f8;
  char *******local_10f4;
  char acStack_10f0 [40];
  undefined1 auStack_10c8 [28];
  char *******pppppppcStack_10ac;
  char *******local_10a8;
  char *******local_10a4;
  char acStack_10a0 [16];
  undefined8 local_1090;
  ulonglong local_1088;
  ulonglong local_1080;
  undefined8 local_1078;
  ulonglong local_1070 [516];
  
  local_1124 = 0.0;
  local_1120 = 0.0;
  local_111c = 0;
  local_1118 = 0;
  fStack_1128 = 0.0;
  puVar3 = (uint *)FUN_002d6c68(param_1,acStack_10f0 + 0xc,0,0);
  puVar4 = (uint *)FUN_002d6c68(param_2,auStack_10c8,0,0);
  if (((*puVar3 & 0xffe) != 0) ||
     (((*puVar4 & 0xfff) != 5 &&
      ((*puVar4 & 0xfff) != 0 || (param_6 != (uint *)0x0 || param_3 != 1))))) {
    local_10fc = (char *******)&local_10f4;
    local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x6e);
    local_10fc = (char *******)std::__cxx11::string::_M_create((uint *)&local_10fc,(uint)local_1070)
    ;
    local_10f4 = (char *******)local_1070[0];
    memcpy(local_10fc,
           "source image must be 8uC1 and the distance map must be 32fC1 (or 8uC1 in case of simple L1 distance transform)"
           ,0x6e);
    pppppppcStack_10ac = (char *******)&local_10a4;
    local_10f8 = (char *******)local_1070[0];
    *(char *)((int)local_10fc + (int)(char *******)local_1070[0]) = '\0';
    local_10a4 = (char *******)0x69447663;
    builtin_strncpy(acStack_10a0,"stTransform",0xc);
    local_10a8 = (char *******)0xf;
    local_1114 = (char *******)0x6a;
    pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)&local_1114);
    local_1090 = CONCAT44((int)(local_1090 >> 0x20),pvVar5);
    local_1088 = CONCAT44(local_1088._4_4_,local_1114);
    memcpy(pvVar5,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
           ,0x6a);
    local_1090 = CONCAT44(local_1114,(ulonglong *)local_1090);
    *(char *)((int)local_1114 + (int)(ulonglong *)local_1090) = '\0';
    FUN_002bfcc8(local_1070,0xffffff2e,&local_10fc,&pppppppcStack_10ac);
    FUN_002c01e0(local_1070);
    FUN_002bfaa0(local_1070);
    if ((ulonglong *)local_1090 != &local_1088) {
      operator_delete((ulonglong *)local_1090);
    }
    if ((char ********)pppppppcStack_10ac != &local_10a4) {
      operator_delete(pppppppcStack_10ac);
    }
    if ((char ********)local_10fc != &local_10f4) {
      operator_delete(local_10fc);
    }
  }
  if ((puVar3[5] != puVar4[5]) || (puVar3[6] != puVar4[6])) {
    local_10fc = (char *******)&local_10f4;
    local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x3e);
    local_10fc = (char *******)std::__cxx11::string::_M_create((uint *)&local_10fc,(uint)local_1070)
    ;
    local_10f4 = (char *******)local_1070[0];
    pppppppcVar14 = local_10fc;
    pcVar42 = "the source and the destination images must be of the same size";
    do {
      pppppppcVar45 = pppppppcVar14;
      ppppppcVar10 = *(char *******)(pcVar42 + 4);
      ppppppcVar15 = *(char *******)(pcVar42 + 8);
      ppppppcVar25 = *(char *******)(pcVar42 + 0xc);
      bVar52 = pcVar42 != "mages must be of the same size";
      *pppppppcVar45 = *(char *******)pcVar42;
      pppppppcVar45[1] = ppppppcVar10;
      pppppppcVar45[2] = ppppppcVar15;
      pppppppcVar45[3] = ppppppcVar25;
      pppppppcVar14 = pppppppcVar45 + 4;
      pcVar42 = pcVar42 + 0x10;
    } while (bVar52);
    pppppppcStack_10ac = (char *******)&local_10a4;
    pppppppcVar45[4] = (char ******)0x65687420;
    pppppppcVar45[5] = (char ******)0x6d617320;
    *(undefined2 *)(pppppppcVar45 + 7) = 0x657a;
    pppppppcVar45[6] = (char ******)0x69732065;
    local_10f8 = (char *******)local_1070[0];
    *(char *)((int)local_10fc + (int)(char *******)local_1070[0]) = '\0';
    local_10a4 = (char *******)0x69447663;
    builtin_strncpy(acStack_10a0,"stTransform",0xc);
    local_10a8 = (char *******)0xf;
    local_1114 = (char *******)0x6a;
    pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)&local_1114);
    local_1090 = CONCAT44((int)(local_1090 >> 0x20),pvVar5);
    local_1088 = CONCAT44(local_1088._4_4_,local_1114);
    memcpy(pvVar5,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
           ,0x6a);
    local_1090 = CONCAT44(local_1114,(ulonglong *)local_1090);
    *(char *)((int)local_1114 + (int)(ulonglong *)local_1090) = '\0';
    FUN_002bfcc8(local_1070,0xffffff2f,&local_10fc,&pppppppcStack_10ac);
    FUN_002c01e0(local_1070);
    FUN_002bfaa0(local_1070);
    if ((ulonglong *)local_1090 != &local_1088) {
      operator_delete((ulonglong *)local_1090);
    }
    if ((char ********)pppppppcStack_10ac != &local_10a4) {
      operator_delete(pppppppcStack_10ac);
    }
    if ((char ********)local_10fc != &local_10f4) {
      operator_delete(local_10fc);
    }
  }
  if (param_4 != 0 && (param_4 - 3U & 0xfffffffd) != 0) {
    local_10fc = (char *******)&local_10f4;
    local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x29);
    local_10fc = (char *******)std::__cxx11::string::_M_create((uint *)&local_10fc,(uint)local_1070)
    ;
    local_10f4 = (char *******)local_1070[0];
    pppppppcVar14 = local_10fc;
    pcVar42 = "Mask size should be 3 or 5 or 0 (presize)";
    do {
      pppppppcVar45 = pppppppcVar14;
      ppppppcVar10 = *(char *******)(pcVar42 + 4);
      ppppppcVar15 = *(char *******)(pcVar42 + 8);
      ppppppcVar25 = *(char *******)(pcVar42 + 0xc);
      bVar52 = pcVar42 != " be 3 or 5 or 0 (presize)";
      *pppppppcVar45 = *(char *******)pcVar42;
      pppppppcVar45[1] = ppppppcVar10;
      pppppppcVar45[2] = ppppppcVar15;
      pppppppcVar45[3] = ppppppcVar25;
      pppppppcVar14 = pppppppcVar45 + 4;
      pcVar42 = pcVar42 + 0x10;
    } while (bVar52);
    pppppppcStack_10ac = (char *******)&local_10a4;
    pppppppcVar45[4] = (char ******)0x65727028;
    pppppppcVar45[5] = (char ******)0x657a6973;
    *(char *)(pppppppcVar45 + 6) = ')';
    local_10f8 = (char *******)local_1070[0];
    *(char *)((int)local_10fc + (int)(char *******)local_1070[0]) = '\0';
    local_10a4 = (char *******)0x69447663;
    builtin_strncpy(acStack_10a0,"stTransform",0xc);
    local_10a8 = (char *******)0xf;
    local_1114 = (char *******)0x6a;
    pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)&local_1114);
    local_1090 = CONCAT44((int)(local_1090 >> 0x20),pvVar5);
    local_1088 = CONCAT44(local_1088._4_4_,local_1114);
    memcpy(pvVar5,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
           ,0x6a);
    local_1090 = CONCAT44(local_1114,(ulonglong *)local_1090);
    *(char *)((int)local_1114 + (int)(ulonglong *)local_1090) = '\0';
    FUN_002bfcc8(local_1070,0xffffff37,&local_10fc,&pppppppcStack_10ac);
    FUN_002c01e0(local_1070);
    FUN_002bfaa0(local_1070);
    if ((ulonglong *)local_1090 != &local_1088) {
      operator_delete((ulonglong *)local_1090);
    }
    if ((char ********)pppppppcStack_10ac != &local_10a4) {
      operator_delete(pppppppcStack_10ac);
    }
    if ((char ********)local_10fc != &local_10f4) {
      operator_delete(local_10fc);
    }
  }
  if ((param_3 & 0xfffffffd) == 1) {
    if (param_6 != (uint *)0x0) goto LAB_00355028;
    if (param_3 != 3) {
      local_11a8 = 3;
LAB_003552fe:
      if (param_3 != 1) {
        param_3 = 2;
      }
      local_11a0 = param_3;
      goto LAB_00355308;
    }
    local_11a8 = 3;
switchD_0035531a_caseD_1e:
    fStack_1128 = 1.0;
    local_1124 = 1.0;
  }
  else if (param_6 == (uint *)0x0 || param_3 != 2) {
    if (param_4 == 0) {
      if ((puVar3[5] != puVar4[5]) || (puVar3[6] != puVar4[6])) {
        pppppppcStack_10ac = (char *******)&local_10a4;
        local_1090 = ZEXT48(&local_1088);
        local_1088 = local_1088 & 0xffffffffffffff00;
        local_1130 = (char *******)&DAT_00000010;
        pppppppcStack_10ac =
             (char *******)
             std::__cxx11::string::_M_create((uint *)&pppppppcStack_10ac,(uint)&local_1130);
        local_10a4 = local_1130;
        *pppppppcStack_10ac = (char ******)0x54766369;
        pppppppcStack_10ac[2] = (char ******)0x54747369;
        pppppppcStack_10ac[1] = (char ******)0x44657572;
        pppppppcStack_10ac[3] = (char ******)0x736e6172;
        local_10fc = (char *******)&local_10f4;
        local_10a8 = local_1130;
        *(char *)((int)pppppppcStack_10ac + (int)local_1130) = '\0';
        local_1114 = (char *******)0x6a;
        local_10fc = (char *******)
                     std::__cxx11::string::_M_create((uint *)&local_10fc,(uint)&local_1114);
        local_10f4 = local_1114;
        memcpy(local_10fc,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
               ,0x6a);
        local_10f8 = local_1114;
        *(char *)((int)local_10fc + (int)local_1114) = '\0';
        FUN_002bfcc8(local_1070,0xffffff2f,&local_1090,&pppppppcStack_10ac);
        FUN_002c01e0(local_1070);
        FUN_002bfaa0(local_1070);
        if ((char ********)local_10fc != &local_10f4) {
          operator_delete(local_10fc);
        }
        if ((char ********)pppppppcStack_10ac != &local_10a4) {
          operator_delete(pppppppcStack_10ac);
        }
        if ((ulonglong *)local_1090 != &local_1088) {
          operator_delete((ulonglong *)local_1090);
        }
      }
      if (((*puVar3 & 0xfff) != 0) || ((*puVar4 & 0xfff) != 5)) {
        local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x4b);
        local_1090._0_4_ = &local_1088;
        pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)local_1070);
        local_1090 = CONCAT44(local_1090._4_4_,pvVar5);
        local_1088 = CONCAT44(local_1088._4_4_,(char *******)local_1070[0]);
        memcpy(pvVar5,"The input image must have 8uC1 type and the output one must have 32fC1 type",
               0x4b);
        pppppppcStack_10ac = (char *******)&local_10a4;
        *(undefined1 *)((int)(ulonglong *)local_1090 + (int)(char *******)local_1070[0]) = 0;
        local_1130 = (char *******)&DAT_00000010;
        local_1090 = local_1070[0] & 0xffffffff;
        pppppppcStack_10ac =
             (char *******)
             std::__cxx11::string::_M_create((uint *)&pppppppcStack_10ac,(uint)&local_1130);
        local_10a4 = local_1130;
        *pppppppcStack_10ac = (char ******)0x54766369;
        pppppppcStack_10ac[2] = (char ******)0x54747369;
        pppppppcStack_10ac[1] = (char ******)0x44657572;
        pppppppcStack_10ac[3] = (char ******)0x736e6172;
        local_10a8 = local_1130;
        *(char *)((int)pppppppcStack_10ac + (int)local_1130) = '\0';
        local_1114 = (char *******)0x6a;
        local_10fc = (char *******)&local_10f4;
        local_10fc = (char *******)
                     std::__cxx11::string::_M_create((uint *)&local_10fc,(uint)&local_1114);
        local_10f4 = local_1114;
        memcpy(local_10fc,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
               ,0x6a);
        local_10f8 = local_1114;
        *(char *)((int)local_10fc + (int)local_1114) = '\0';
        FUN_002bfcc8(local_1070,0xffffff2e,&local_1090,&pppppppcStack_10ac);
        FUN_002c01e0(local_1070);
        FUN_002bfaa0(local_1070);
        if ((char ********)local_10fc != &local_10f4) {
          operator_delete(local_10fc);
        }
        if ((char ********)pppppppcStack_10ac != &local_10a4) {
          operator_delete(pppppppcStack_10ac);
        }
        if ((ulonglong *)local_1090 != &local_1088) {
          operator_delete((ulonglong *)local_1090);
        }
      }
      uVar28 = puVar3[5];
      uVar46 = puVar3[6];
      iVar40 = uVar28 * 2;
      iVar33 = uVar28 * 3;
      uVar27 = (uVar28 * 5 + 1) * 4;
      if (uVar27 < uVar46 * 8) {
        uVar27 = uVar46 * 8;
      }
      local_1070[0]._0_4_ = (char *******)(local_1070 + 1);
      if (0x1008 < uVar27) {
        local_1070[0]._0_4_ = operator_new__(uVar27);
      }
      puVar2 = (ulonglong *)(char *******)local_1070[0];
      pvVar5 = (void *)((int)(char *******)local_1070[0] + uVar28 * 8 + 3 & 0xfffffffc);
      if (0 < (int)uVar28) {
        if ((int)uVar28 < 9) {
          iVar11 = 0;
        }
        else {
          iVar47 = 1;
          iVar11 = 0;
          puVar16 = (undefined4 *)((int)(char *******)local_1070[0] + 100);
          do {
            HintPreloadData(puVar16);
            iVar59 = iVar11 + 5;
            uVar36 = VectorSignedToFloat((iVar11 + 2) * (iVar11 + 2),(byte)(in_fpscr >> 0x16) & 3);
            iVar61 = iVar11 + 7;
            iVar51 = iVar11 + 6;
            uVar22 = VectorSignedToFloat((iVar11 + 3) * (iVar11 + 3),(byte)(in_fpscr >> 0x16) & 3);
            uVar32 = VectorSignedToFloat((iVar11 + 4) * (iVar11 + 4),(byte)(in_fpscr >> 0x16) & 3);
            puVar16[-0x17] = uVar36;
            puVar16[-0x16] = uVar22;
            iVar63 = iVar11 * iVar11;
            iVar11 = iVar11 + 8;
            uVar36 = VectorSignedToFloat(iVar59 * iVar59,(byte)(in_fpscr >> 0x16) & 3);
            iVar59 = iVar47 * iVar47;
            uVar22 = VectorSignedToFloat(iVar51 * iVar51,(byte)(in_fpscr >> 0x16) & 3);
            iVar47 = iVar47 + 8;
            puVar16[-0x15] = uVar32;
            puVar16[-0x14] = uVar36;
            puVar16[-0x13] = uVar22;
            uVar32 = VectorSignedToFloat(iVar61 * iVar61,(byte)(in_fpscr >> 0x16) & 3);
            uVar36 = VectorSignedToFloat(iVar63,(byte)(in_fpscr >> 0x16) & 3);
            uVar22 = VectorSignedToFloat(iVar59,(byte)(in_fpscr >> 0x16) & 3);
            puVar16[-0x12] = uVar32;
            puVar16[-0x19] = uVar36;
            puVar16[-0x18] = uVar22;
            puVar16 = puVar16 + 8;
          } while (iVar47 < (int)(uVar28 - 7));
        }
        puVar16 = (undefined4 *)((int)(char *******)local_1070[0] + iVar11 * 4);
        do {
          iVar47 = iVar11 * iVar11;
          iVar11 = iVar11 + 1;
          uVar36 = VectorSignedToFloat(iVar47,(byte)(in_fpscr >> 0x16) & 3);
          *puVar16 = uVar36;
          puVar16 = puVar16 + 1;
        } while (iVar11 < (int)uVar28);
      }
      if ((int)uVar28 < iVar40) {
        iVar47 = iVar40 + -7;
        iVar51 = uVar28 + 1;
        bVar53 = SBORROW4(iVar40,-0x7ffffff9);
        iVar11 = iVar40 + 0x7ffffff9;
        bVar52 = iVar40 == -0x7ffffff9;
        if (-0x7ffffffa < iVar40) {
          bVar53 = SBORROW4(iVar47,iVar51);
          iVar11 = iVar47 - iVar51;
          bVar52 = iVar47 == iVar51;
        }
        uVar27 = uVar28;
        if (!(bVar52 || iVar11 < 0 != bVar53)) {
          puVar16 = (undefined4 *)((int)(char *******)local_1070[0] + uVar28 * 4);
          do {
            HintPreloadData(puVar16 + 0x22);
            iVar11 = uVar27 + 9;
            *puVar16 = 0x58635fa9;
            puVar16[1] = 0x58635fa9;
            puVar16[2] = 0x58635fa9;
            uVar27 = uVar27 + 8;
            puVar16[3] = 0x58635fa9;
            puVar16[4] = 0x58635fa9;
            puVar16[5] = 0x58635fa9;
            puVar16[6] = 0x58635fa9;
            puVar16[7] = 0x58635fa9;
            puVar16 = puVar16 + 8;
          } while (iVar11 < iVar47);
        }
        puVar16 = (undefined4 *)((int)(char *******)local_1070[0] + uVar27 * 4);
        do {
          uVar27 = uVar27 + 1;
          *puVar16 = 0x58635fa9;
          puVar16 = puVar16 + 1;
        } while ((int)uVar27 < iVar40);
      }
      local_11a8 = 0;
      if (0 < iVar40) {
        memset(pvVar5,0,uVar28 * 8);
        local_11a8 = iVar40;
      }
      if (local_11a8 <= iVar33) {
        iVar47 = iVar33 + -6;
        iVar11 = local_11a8 + 1;
        bVar53 = SBORROW4(iVar33,-0x7ffffffa);
        iVar40 = iVar33 + 0x7ffffffa;
        bVar52 = iVar33 == -0x7ffffffa;
        if (-0x7ffffffb < iVar33) {
          bVar53 = SBORROW4(iVar47,iVar11);
          iVar40 = iVar47 - iVar11;
          bVar52 = iVar47 == iVar11;
        }
        if (!bVar52 && iVar40 < 0 == bVar53) {
          iVar40 = local_11a8 + uVar28 * -2;
          pvVar26 = (void *)((int)pvVar5 + (local_11a8 + 0x1d) * 4);
          do {
            iVar11 = local_11a8;
            *(int *)((int)pvVar26 + -0x74) = iVar40;
            *(int *)((int)pvVar26 + -0x70) = iVar40 + 1;
            *(int *)((int)pvVar26 + -0x6c) = iVar40 + 2;
            *(int *)((int)pvVar26 + -0x68) = iVar40 + 3;
            *(int *)((int)pvVar26 + -100) = iVar40 + 4;
            *(int *)((int)pvVar26 + -0x60) = iVar40 + 5;
            HintPreloadData(pvVar26);
            *(int *)((int)pvVar26 + -0x5c) = iVar40 + 6;
            *(int *)((int)pvVar26 + -0x58) = iVar40 + 7;
            local_11a8 = iVar11 + 8;
            iVar40 = iVar40 + 8;
            pvVar26 = (void *)((int)pvVar26 + 0x20);
          } while (iVar11 + 9 < iVar47);
          iVar11 = iVar11 + 9;
        }
        piVar43 = (int *)((int)pvVar5 + local_11a8 * 4);
        while( true ) {
          *piVar43 = local_11a8 + uVar28 * -2;
          if (iVar33 < iVar11) break;
          local_11a8 = iVar11;
          piVar43 = piVar43 + 1;
          iVar11 = iVar11 + 1;
        }
      }
      pppppppcStack_10ac = (char *******)0x0;
      local_1090._0_4_ = (ulonglong *)&DAT_00466478;
      local_1090._4_4_ = 0;
      local_1088 = (ulonglong)((int)pvVar5 + puVar3[5] * 8 + 4);
      local_10a8 = (char *******)uVar46;
      FUN_002adfb0(0,&pppppppcStack_10ac,&local_1090);
      local_1090 = CONCAT44(local_1090._4_4_,&DAT_00466478);
      FUN_002adfac(&local_1090);
      *(undefined4 *)puVar2 = 0;
      puVar16 = (undefined4 *)((int)puVar2 + uVar46 * 4);
      *puVar16 = 0;
      if (1 < (int)uVar46) {
        if ((int)uVar46 < 10) {
          iVar33 = 1;
        }
        else {
          iVar40 = 2;
          iVar33 = 1;
          puVar18 = puVar16 + 0xb;
          puVar17 = (undefined4 *)((int)puVar2 + 0x2c);
          do {
            iVar11 = iVar33 + 2;
            iVar59 = iVar33 * iVar33;
            dVar54 = (double)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
            iVar6 = iVar33 + 3;
            iVar50 = iVar33 + 4;
            dVar55 = (double)VectorSignedToFloat(iVar40,(byte)(in_fpscr >> 0x16) & 3);
            iVar63 = iVar33 + 5;
            dVar56 = (double)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
            dVar57 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            iVar61 = iVar33 + 6;
            dVar58 = (double)VectorSignedToFloat(iVar50,(byte)(in_fpscr >> 0x16) & 3);
            dVar60 = (double)VectorSignedToFloat(iVar63,(byte)(in_fpscr >> 0x16) & 3);
            iVar47 = iVar33 + 7;
            iVar33 = iVar33 + 8;
            iVar51 = iVar40 * iVar40;
            dVar62 = (double)VectorSignedToFloat(iVar61,(byte)(in_fpscr >> 0x16) & 3);
            iVar40 = iVar40 + 8;
            dVar65 = (double)VectorSignedToFloat(iVar47,(byte)(in_fpscr >> 0x16) & 3);
            uVar67 = VectorSignedToFloat(iVar6 * iVar6,(byte)(in_fpscr >> 0x16) & 3);
            uVar68 = VectorSignedToFloat(iVar50 * iVar50,(byte)(in_fpscr >> 0x16) & 3);
            uVar69 = VectorSignedToFloat(iVar63 * iVar63,(byte)(in_fpscr >> 0x16) & 3);
            uVar70 = VectorSignedToFloat(iVar61 * iVar61,(byte)(in_fpscr >> 0x16) & 3);
            uVar32 = VectorSignedToFloat(iVar59,(byte)(in_fpscr >> 0x16) & 3);
            uVar66 = VectorSignedToFloat(iVar11 * iVar11,(byte)(in_fpscr >> 0x16) & 3);
            uVar22 = VectorSignedToFloat(iVar51,(byte)(in_fpscr >> 0x16) & 3);
            uVar36 = VectorSignedToFloat(iVar47 * iVar47,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(puVar18);
            HintPreloadData(puVar17);
            puVar18[-10] = (float)(0.5 / dVar54);
            puVar17[-10] = uVar32;
            puVar18[-9] = (float)(0.5 / dVar55);
            puVar17[-9] = uVar22;
            puVar18[-8] = (float)(0.5 / dVar56);
            puVar17[-8] = uVar66;
            puVar18[-7] = (float)(0.5 / dVar57);
            puVar17[-7] = uVar67;
            puVar18[-6] = (float)(0.5 / dVar58);
            puVar17[-6] = uVar68;
            puVar18[-5] = (float)(0.5 / dVar60);
            puVar17[-5] = uVar69;
            puVar18[-4] = (float)(0.5 / dVar62);
            puVar17[-4] = uVar70;
            puVar18[-3] = (float)(0.5 / dVar65);
            puVar17[-3] = uVar36;
            puVar18 = puVar18 + 8;
            puVar17 = puVar17 + 8;
          } while (iVar40 < (int)(uVar46 - 7));
        }
        pfVar12 = (float *)(puVar16 + iVar33);
        puVar18 = (undefined4 *)(iVar33 * 4 + (int)puVar2);
        do {
          iVar40 = iVar33 * iVar33;
          dVar54 = (double)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
          iVar33 = iVar33 + 1;
          uVar36 = VectorSignedToFloat(iVar40,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar12 = (float)(0.5 / dVar54);
          pfVar12 = pfVar12 + 1;
          *puVar18 = uVar36;
          puVar18 = puVar18 + 1;
        } while (iVar33 < (int)uVar46);
      }
      pppppppcStack_10ac = (char *******)0x0;
      local_1090._0_4_ = (ulonglong *)&DAT_0046648c;
      local_1090._4_4_ = 0;
      local_1088 = ZEXT48(puVar16);
      local_10a8 = (char *******)uVar28;
      FUN_002adfb0(0,&pppppppcStack_10ac,&local_1090);
      local_1090 = CONCAT44(local_1090._4_4_,&DAT_0046648c);
      FUN_002adfac(&local_1090);
      if ((char *******)local_1070[0] == (char *******)0x0 ||
          (char *******)local_1070[0] == (char *******)(local_1070 + 1)) {
        return;
      }
      operator_delete__((char *******)local_1070[0]);
      return;
    }
    local_11a8 = param_4;
    if (param_6 != (uint *)0x0) goto LAB_0035502c;
LAB_00355ad4:
    local_11a0 = param_3;
    if (param_3 == 2) goto LAB_00355308;
    if (param_3 == 0xffffffff) {
      if (param_5 == (char *******)0x0) {
        local_10fc = (char *******)&local_10f4;
        local_1114 = (char *******)local_110c;
        local_10f4 = (char *******)0x69447663;
        builtin_strncpy(acStack_10f0,"stTransform",0xc);
        local_10f8 = (char *******)0xf;
        local_1130 = (char *******)0x6a;
        local_1110 = param_5;
        local_110c[0] = (char *******)((uint)local_110c[0] & 0xffffff00);
        pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)&local_1130);
        local_1090 = CONCAT44((int)(local_1090 >> 0x20),pvVar5);
        local_1088 = CONCAT44(local_1088._4_4_,local_1130);
        memcpy(pvVar5,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
               ,0x6a);
        local_1090 = CONCAT44(local_1130,(ulonglong *)local_1090);
        *(char *)((int)local_1130 + (int)(ulonglong *)local_1090) = '\0';
        FUN_002bfcc8(local_1070,0xffffffe5,&local_1114,&local_10fc);
        FUN_002c01e0(local_1070);
        FUN_002bfaa0(local_1070);
        if ((ulonglong *)local_1090 != &local_1088) {
          operator_delete((ulonglong *)local_1090);
        }
        if ((char ********)local_10fc != &local_10f4) {
          operator_delete(local_10fc);
        }
        if ((char ********)local_1114 != local_110c) {
          operator_delete(local_1114);
        }
      }
      memcpy(&fStack_1128,param_5,(local_11a8 / 2 + 1) * 4);
    }
  }
  else {
LAB_00355028:
    local_11a8 = 5;
LAB_0035502c:
    param_6 = (uint *)FUN_002d6c68(param_6,&pppppppcStack_10ac,0);
    if ((*param_6 & 0xfff) != 4) {
      local_1114 = (char *******)local_110c;
      local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x28);
      local_1114 = (char *******)
                   std::__cxx11::string::_M_create((uint *)&local_1114,(uint)local_1070);
      local_110c[0] = (char *******)local_1070[0];
      pppppppcVar14 = local_1114;
      pcVar42 = "the output array of labels must be 32sC1";
      do {
        pppppppcVar45 = pppppppcVar14;
        ppppppcVar10 = *(char *******)(pcVar42 + 4);
        ppppppcVar15 = *(char *******)(pcVar42 + 8);
        ppppppcVar25 = *(char *******)(pcVar42 + 0xc);
        bVar52 = pcVar42 != " of labels must be 32sC1";
        *pppppppcVar45 = *(char *******)pcVar42;
        pppppppcVar45[1] = ppppppcVar10;
        pppppppcVar45[2] = ppppppcVar15;
        pppppppcVar45[3] = ppppppcVar25;
        pppppppcVar14 = pppppppcVar45 + 4;
        pcVar42 = pcVar42 + 0x10;
      } while (bVar52);
      local_10fc = (char *******)&local_10f4;
      pppppppcVar45[4] = (char ******)0x33206562;
      pppppppcVar45[5] = (char ******)0x31437332;
      local_1110 = (char *******)local_1070[0];
      *(char *)((int)local_1114 + (int)(char *******)local_1070[0]) = '\0';
      local_10f4 = (char *******)0x69447663;
      builtin_strncpy(acStack_10f0,"stTransform",0xc);
      local_10f8 = (char *******)0xf;
      local_1130 = (char *******)0x6a;
      pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)&local_1130);
      local_1090 = CONCAT44((int)(local_1090 >> 0x20),pvVar5);
      local_1088 = CONCAT44(local_1088._4_4_,local_1130);
      memcpy(pvVar5,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
             ,0x6a);
      local_1090 = CONCAT44(local_1130,(ulonglong *)local_1090);
      *(char *)((int)local_1130 + (int)(ulonglong *)local_1090) = '\0';
      FUN_002bfcc8(local_1070,0xffffff2e,&local_1114,&local_10fc);
      FUN_002c01e0(local_1070);
      FUN_002bfaa0(local_1070);
      if ((ulonglong *)local_1090 != &local_1088) {
        operator_delete((ulonglong *)local_1090);
      }
      if ((char ********)local_10fc != &local_10f4) {
        operator_delete(local_10fc);
      }
      if ((char ********)local_1114 != local_110c) {
        operator_delete(local_1114);
      }
    }
    if ((param_6[5] != puVar4[5]) || (param_6[6] != puVar4[6])) {
      local_1114 = (char *******)local_110c;
      local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x28);
      local_1114 = (char *******)
                   std::__cxx11::string::_M_create((uint *)&local_1114,(uint)local_1070);
      local_110c[0] = (char *******)local_1070[0];
      pcVar42 = "the array of labels has a different size";
      pppppppcVar14 = local_1114;
      do {
        pppppppcVar45 = pppppppcVar14;
        ppppppcVar10 = *(char *******)(pcVar42 + 4);
        ppppppcVar15 = *(char *******)(pcVar42 + 8);
        ppppppcVar25 = *(char *******)(pcVar42 + 0xc);
        bVar52 = pcVar42 != "els has a different size";
        *pppppppcVar45 = *(char *******)pcVar42;
        pppppppcVar45[1] = ppppppcVar10;
        pppppppcVar45[2] = ppppppcVar15;
        pppppppcVar45[3] = ppppppcVar25;
        pcVar42 = pcVar42 + 0x10;
        pppppppcVar14 = pppppppcVar45 + 4;
      } while (bVar52);
      local_10fc = (char *******)&local_10f4;
      pppppppcVar45[4] = (char ******)0x20746e65;
      pppppppcVar45[5] = (char ******)0x657a6973;
      local_1110 = (char *******)local_1070[0];
      *(char *)((int)local_1114 + (int)(char *******)local_1070[0]) = '\0';
      local_10f4 = (char *******)0x69447663;
      builtin_strncpy(acStack_10f0,"stTransform",0xc);
      local_10f8 = (char *******)0xf;
      local_1130 = (char *******)0x6a;
      pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)&local_1130);
      local_1090 = CONCAT44((int)(local_1090 >> 0x20),pvVar5);
      local_1088 = CONCAT44(local_1088._4_4_,local_1130);
      memcpy(pvVar5,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
             ,0x6a);
      local_1090 = CONCAT44(local_1130,(ulonglong *)local_1090);
      *(char *)((int)local_1130 + (int)(ulonglong *)local_1090) = '\0';
      FUN_002bfcc8(local_1070,0xffffff2f,&local_1114,&local_10fc);
      FUN_002c01e0(local_1070);
      FUN_002bfaa0(local_1070);
      if ((ulonglong *)local_1090 != &local_1088) {
        operator_delete((ulonglong *)local_1090);
      }
      if ((char ********)local_10fc != &local_10f4) {
        operator_delete(local_10fc);
      }
      if ((char ********)local_1114 != local_110c) {
        operator_delete(local_1114);
      }
    }
    if (local_11a8 == 3) {
      local_1114 = (char *******)local_110c;
      local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x47);
      local_1114 = (char *******)
                   std::__cxx11::string::_M_create((uint *)&local_1114,(uint)local_1070);
      local_110c[0] = (char *******)local_1070[0];
      memcpy(local_1114,"3x3 mask can not be used for \"labeled\" distance transform. Use 5x5 mask",
             0x47);
      local_10fc = (char *******)&local_10f4;
      local_1110 = (char *******)local_1070[0];
      *(char *)((int)local_1114 + (int)(char *******)local_1070[0]) = '\0';
      local_10f4 = (char *******)0x69447663;
      builtin_strncpy(acStack_10f0,"stTransform",0xc);
      local_10f8 = (char *******)0xf;
      local_1130 = (char *******)0x6a;
      pvVar5 = (void *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)&local_1130);
      local_1090 = CONCAT44((int)(local_1090 >> 0x20),pvVar5);
      local_1088 = CONCAT44(local_1088._4_4_,local_1130);
      memcpy(pvVar5,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
             ,0x6a);
      local_1090 = CONCAT44(local_1130,(ulonglong *)local_1090);
      *(char *)((int)local_1130 + (int)(ulonglong *)local_1090) = '\0';
      FUN_002bfcc8(local_1070,0xffffff2b,&local_1114,&local_10fc);
      FUN_002c01e0(local_1070);
      FUN_002bfaa0(local_1070);
      if ((ulonglong *)local_1090 != &local_1088) {
        operator_delete((ulonglong *)local_1090);
      }
      if ((char ********)local_10fc != &local_10f4) {
        operator_delete(local_10fc);
      }
      if ((char ********)local_1114 != local_110c) {
        operator_delete(local_1114);
      }
    }
    if ((param_3 & 0xfffffffd) != 1) goto LAB_00355ad4;
    if (param_3 != 3) goto LAB_003552fe;
    local_11a0 = 0;
LAB_00355308:
    switch(local_11a0 + local_11a8 * 10) {
    case 0x1e:
      goto switchD_0035531a_caseD_1e;
    case 0x1f:
      fStack_1128 = 1.0;
      local_1124 = 2.0;
      break;
    case 0x20:
      fStack_1128 = 0.955;
      local_1124 = 1.3693;
      break;
    case 0x32:
      fStack_1128 = 1.0;
      local_1124 = 1.0;
      local_1120 = 2.0;
      break;
    case 0x33:
      fStack_1128 = 1.0;
      local_1124 = 2.0;
      local_1120 = 3.0;
      break;
    case 0x34:
      local_1124 = 1.4;
      local_1120 = 2.1969;
      fStack_1128 = 1.0;
    }
  }
  uVar27 = puVar3[5];
  uVar28 = puVar3[6];
  if ((*puVar4 & 0xfff) == 0) {
    pcVar42 = (char *)puVar3[4];
    pbVar44 = (byte *)puVar4[4];
    uVar46 = puVar3[1];
    uVar41 = puVar4[1];
    if ((*puVar3 & 0xffe) == 0) {
      uVar34 = uVar27;
    }
    else {
      local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x3c);
      pcVar9 = (char *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)local_1070);
      local_1088 = CONCAT44(local_1088._4_4_,(char *******)local_1070[0]);
      pcVar8 = "CV_IS_MASK_ARR( src ) && CV_MAT_TYPE( dst->type ) == CV_8UC1";
      pcVar48 = pcVar9;
      do {
        pcVar49 = pcVar48;
        uVar36 = *(undefined4 *)(pcVar8 + 4);
        uVar22 = *(undefined4 *)(pcVar8 + 8);
        uVar32 = *(undefined4 *)(pcVar8 + 0xc);
        bVar52 = pcVar8 != "TYPE( dst->type ) == CV_8UC1";
        *(undefined4 *)pcVar49 = *(undefined4 *)pcVar8;
        *(undefined4 *)(pcVar49 + 4) = uVar36;
        *(undefined4 *)(pcVar49 + 8) = uVar22;
        *(undefined4 *)(pcVar49 + 0xc) = uVar32;
        pcVar8 = pcVar8 + 0x10;
        pcVar48 = pcVar49 + 0x10;
      } while (bVar52);
      builtin_strncpy(pcVar49 + 0x10,") == CV_8UC1",0xc);
      local_10fc = (char *******)&local_10f4;
      local_1090 = CONCAT44((char *******)local_1070[0],pcVar9);
      pcVar9[(int)(char *******)local_1070[0]] = '\0';
      pppppppcStack_1138 = (char *******)&DAT_00000014;
      local_10fc = (char *******)
                   std::__cxx11::string::_M_create((uint *)&local_10fc,(uint)&pppppppcStack_1138);
      local_10f4 = pppppppcStack_1138;
      *local_10fc = (char ******)0x44766369;
      local_10fc[1] = (char ******)0x61747369;
      local_10fc[2] = (char ******)0x4165636e;
      local_10fc[4] = (char ******)0x75385f31;
      local_10fc[3] = (char ******)0x4c5f5354;
      local_10f8 = pppppppcStack_1138;
      *(char *)((int)local_10fc + (int)pppppppcStack_1138) = '\0';
      local_1114 = (char *******)local_110c;
      local_1130 = (char *******)0x6a;
      local_1114 = (char *******)
                   std::__cxx11::string::_M_create((uint *)&local_1114,(uint)&local_1130);
      local_110c[0] = local_1130;
      memcpy(local_1114,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
             ,0x6a);
      local_1110 = local_1130;
      *(char *)((int)local_1114 + (int)local_1130) = '\0';
      FUN_002bfcc8(local_1070,0xffffff29,&local_1090,&local_10fc);
      FUN_002c01e0(local_1070);
      FUN_002bfaa0(local_1070);
      if ((char ********)local_1114 != local_110c) {
        operator_delete(local_1114);
      }
      if ((char ********)local_10fc != &local_10f4) {
        operator_delete(local_10fc);
      }
      if ((ulonglong *)local_1090 != &local_1088) {
        operator_delete((ulonglong *)local_1090);
      }
      uVar34 = puVar3[5];
    }
    if ((puVar4[5] != uVar34) || (puVar3[6] != puVar4[6])) {
      local_1070[0] = CONCAT44(local_1070[0]._4_4_,0x1b);
      pcVar8 = (char *)std::__cxx11::string::_M_create((uint *)&local_1090,(uint)local_1070);
      local_1088 = CONCAT44(local_1088._4_4_,(char *******)local_1070[0]);
      builtin_strncpy(pcVar8,"CV_ARE_SIZES_EQ( src, dst )",0x1b);
      local_10fc = (char *******)&local_10f4;
      local_1090 = CONCAT44((char *******)local_1070[0],pcVar8);
      pcVar8[(int)(char *******)local_1070[0]] = '\0';
      pppppppcStack_1138 = (char *******)0x14;
      local_10fc = (char *******)
                   std::__cxx11::string::_M_create((uint *)&local_10fc,(uint)&pppppppcStack_1138);
      local_10f4 = pppppppcStack_1138;
      *local_10fc = (char ******)0x44766369;
      local_10fc[1] = (char ******)0x61747369;
      local_10fc[4] = (char ******)0x75385f31;
      local_10fc[2] = (char ******)0x4165636e;
      local_10fc[3] = (char ******)0x4c5f5354;
      local_10f8 = pppppppcStack_1138;
      *(char *)((int)local_10fc + (int)pppppppcStack_1138) = '\0';
      local_1114 = (char *******)local_110c;
      local_1130 = (char *******)0x6a;
      local_1114 = (char *******)
                   std::__cxx11::string::_M_create((uint *)&local_1114,(uint)&local_1130);
      local_110c[0] = local_1130;
      memcpy(local_1114,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/distransform.cpp"
             ,0x6a);
      local_1110 = local_1130;
      *(undefined1 *)((int)local_1114 + (int)local_1130) = 0;
      FUN_002bfcc8(local_1070,0xffffff29,&local_1090,&local_10fc);
      FUN_002c01e0(local_1070);
      FUN_002bfaa0(local_1070);
      if ((char ********)local_1114 != local_110c) {
        operator_delete(local_1114);
      }
      if ((char ********)local_10fc != &local_10f4) {
        operator_delete(local_10fc);
      }
      if ((ulonglong *)local_1090 != &local_1088) {
        operator_delete((ulonglong *)local_1090);
      }
    }
    puVar20 = (undefined1 *)((int)&local_1078 + 7);
    uVar34 = 0;
    do {
      uVar34 = uVar34 + 1;
      uVar29 = uVar34;
      if ((uVar34 & 0xffffff00) != 0) {
        uVar29 = 0xffffffff;
      }
      puVar20 = puVar20 + 1;
      *puVar20 = (char)uVar29;
    } while (uVar34 != 0x100);
    *pbVar44 = -(*pcVar42 != '\0');
    if (1 < (int)uVar28) {
      pbVar39 = pbVar44;
      pcVar8 = pcVar42 + 1;
      do {
        pcVar48 = pcVar8 + 1;
        bVar23 = 0;
        if (*pcVar8 != '\0') {
          bVar23 = *(byte *)((int)local_1070 + (uint)*pbVar39);
        }
        pbVar39 = pbVar39 + 1;
        *pbVar39 = bVar23;
        pcVar8 = pcVar48;
      } while (pcVar42 + uVar28 != pcVar48);
    }
    if (1 < (int)uVar27) {
      uVar34 = 1;
      pbVar39 = pbVar44 + uVar41 + 1;
      do {
        pcVar42 = pcVar42 + uVar46;
        uVar29 = 0;
        if (*pcVar42 != '\0') {
          uVar29 = (uint)*(byte *)((int)local_1070 + (uint)pbVar39[-1 - uVar41]);
        }
        pbVar39[-1] = (byte)uVar29;
        if (1 < (int)uVar28) {
          pcVar8 = pcVar42;
          pbVar21 = pbVar39;
          do {
            while (pcVar8 = pcVar8 + 1, *pcVar8 != '\0') {
              if (pbVar21[-uVar41] <= uVar29) {
                uVar29 = (uint)pbVar21[-uVar41];
              }
              bVar23 = *(byte *)((int)local_1070 + uVar29);
              uVar29 = (uint)bVar23;
              pbVar31 = pbVar21 + 1;
              *pbVar21 = bVar23;
              pbVar21 = pbVar31;
              if (pbVar39 + (uVar28 - 1) == pbVar31) goto LAB_003562ee;
            }
            pbVar31 = pbVar21 + 1;
            *pbVar21 = 0;
            uVar29 = 0;
            pbVar21 = pbVar31;
          } while (pbVar39 + (uVar28 - 1) != pbVar31);
        }
LAB_003562ee:
        uVar34 = uVar34 + 1;
        pbVar39 = pbVar39 + uVar41;
      } while (uVar27 != uVar34);
      pbVar44 = pbVar44 + uVar41 * (uVar27 - 1);
    }
    iVar40 = uVar28 - 1;
    uVar46 = (uint)pbVar44[iVar40];
    iVar33 = uVar28 - 2;
    pbVar39 = pbVar44 + iVar40;
    if (-1 < iVar33) {
      do {
        uVar46 = (uint)*(byte *)((int)local_1070 + uVar46);
        uVar46 = uVar46 - (byte)(&DAT_004114f0)[uVar46 - pbVar39[-1]];
        pbVar39 = pbVar39 + -1;
        *pbVar39 = (byte)uVar46;
      } while (pbVar44 != pbVar39);
    }
    if ((int)(uVar27 - 2) < 0) {
      return;
    }
    pbVar44 = pbVar44 + (iVar33 - uVar41);
    iVar11 = uVar27 - 2;
    do {
      bVar23 = *(byte *)((int)local_1070 + (uint)pbVar44[((iVar40 + uVar41) - uVar28) + 2]);
      uVar27 = (uint)bVar23;
      bVar24 = pbVar44[1];
      if (uVar27 <= pbVar44[1]) {
        bVar24 = bVar23;
      }
      pbVar44[1] = bVar24;
      if (-1 < iVar33) {
        pbVar39 = pbVar44 + uVar41;
        pbVar21 = pbVar44;
        do {
          if (*pbVar39 <= uVar27) {
            uVar27 = (uint)*pbVar39;
          }
          bVar23 = *(byte *)((int)local_1070 + uVar27);
          uVar27 = (uint)bVar23;
          bVar24 = *pbVar21;
          if (uVar27 <= *pbVar21) {
            bVar24 = bVar23;
          }
          pbVar31 = pbVar21 + -1;
          *pbVar21 = bVar24;
          pbVar39 = pbVar39 + -1;
          pbVar21 = pbVar31;
        } while (pbVar44 + (1 - uVar28) != pbVar31);
      }
      pbVar44 = pbVar44 + -uVar41;
      bVar52 = iVar11 != 0;
      iVar11 = iVar11 + -1;
    } while (bVar52);
    return;
  }
  if (local_11a8 == 3) {
    iVar33 = 2;
    iVar40 = 1;
  }
  else {
    iVar33 = 4;
    iVar40 = 2;
  }
  iStack_1148 = FUN_002d5058(uVar27 + iVar33,iVar33 + uVar28);
  if (iStack_1148 == 0) {
    local_1144 = (int *)0x0;
  }
  else {
    local_1144 = (int *)FUN_0027f95c(4);
    *local_1144 = 1;
  }
  if (param_6 == (uint *)0x0) {
    if (local_11a8 == 3) {
      pcVar1 = FUN_0035452c;
    }
    else {
      pcVar1 = FUN_003549a4;
    }
    local_1090 = CONCAT44(uVar27,uVar28);
    (*(pcVar1 + 1))(puVar3[4],puVar3[1],*(undefined4 *)(iStack_1148 + 0x10),
                    *(undefined4 *)(iStack_1148 + 4));
    goto LAB_0035600a;
  }
  FUN_0029c4c4(param_6);
  if (param_7 == 0) {
    local_114c = param_7;
    iStack_1140 = FUN_002d9e18();
    if (iStack_1140 == 0) {
      local_113c = (int *)0x0;
    }
    else {
      local_113c = (int *)FUN_0027f95c(4);
      *local_113c = 1;
    }
    pppppppcStack_1138 = (char *******)FUN_002d5058(uVar27 + iVar33,iVar33 + uVar28,*puVar3);
    if (pppppppcStack_1138 == (char *******)0x0) {
      local_1134 = (int *)0x0;
      pppppppcVar14 = (char *******)0x0;
    }
    else {
      local_1134 = (int *)FUN_0027f95c(4,pppppppcStack_1138);
      *local_1134 = 1;
      pppppppcVar14 = pppppppcStack_1138;
    }
    local_1070[0] = 0x406fe00000000000;
    local_1070[1] = 0x406fe00000000000;
    local_1070[2] = 0x406fe00000000000;
    local_1070[3] = 0x406fe00000000000;
    uVar36 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar22 = (undefined4)((ulonglong)in_d2 >> 0x20);
    local_112c = iVar40;
    FUN_0032a264(0,(int)((ulonglong)in_d0 >> 0x20),0,uVar36,0,uVar22,0,puVar3,pppppppcVar14,iVar40,
                 iVar40);
    FUN_002bf7cc(0,pppppppcStack_1138,pppppppcStack_1138,0);
    local_1114 = (char *******)-iVar40;
    local_1110 = local_1114;
    FUN_00359cec(pppppppcStack_1138,iStack_1140,&local_114c,0x58);
    if (local_114c != 0) {
      iVar33 = 1;
      do {
        local_1090 = VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
        local_10fc = (char *******)0x0;
        local_10f8 = (char *******)0x0;
        uVar66 = (undefined4)((ulonglong)in_d0 >> 0x20);
        uVar32 = (undefined4)local_1090;
        in_d0 = CONCAT44(uVar66,uVar32);
        local_1088 = local_1090;
        local_1080 = local_1090;
        local_1078 = local_1090;
        FUN_002c62b0(uVar32,uVar66,uVar32,uVar36,uVar32,uVar22,uVar32,
                     (int)((ulonglong)in_d3 >> 0x20),uVar32,(int)((ulonglong)in_d4 >> 0x20),uVar32,
                     (int)((ulonglong)in_d5 >> 0x20),uVar32,(int)((ulonglong)in_d6 >> 0x20),uVar32,
                     param_6,local_114c,0xffffff01,0xffffffff);
        iVar33 = iVar33 + 1;
        local_114c = *(int *)(local_114c + 0xc);
      } while (local_114c != 0);
    }
    if (local_1134 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1134);
        iVar33 = *local_1134;
        bVar52 = (bool)hasExclusiveAccess(local_1134);
      } while (!bVar52);
      *local_1134 = iVar33 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar33 == 1) {
        thunk_FUN_002d389c(&pppppppcStack_1138);
        FUN_0027f94c(local_1134);
      }
    }
    if (local_113c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_113c);
        iVar33 = *local_113c;
        bVar52 = (bool)hasExclusiveAccess(local_113c);
      } while (!bVar52);
      *local_113c = iVar33 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar33 == 1) {
        thunk_FUN_002defc4(&iStack_1140);
        FUN_0027f94c(local_113c);
      }
    }
LAB_00356954:
    uVar34 = puVar3[4];
    local_1190 = puVar3[1];
    uVar41 = param_6[1];
    local_1160 = param_6[4];
  }
  else {
    uVar46 = puVar3[5];
    if ((int)uVar46 < 1) goto LAB_00356954;
    uVar34 = puVar3[4];
    local_1190 = puVar3[1];
    uVar41 = param_6[1];
    iVar40 = 0;
    local_1160 = param_6[4];
    iVar33 = 1;
    uVar29 = puVar3[6];
    do {
      if (0 < (int)uVar29) {
        iVar11 = 0;
        pcVar42 = (char *)(uVar34 + local_1190 * iVar40);
        do {
          if (*pcVar42 == '\0') {
            *(int *)(uVar41 * iVar40 + local_1160 + iVar11 * 4) = iVar33;
            iVar33 = iVar33 + 1;
            uVar29 = puVar3[6];
          }
          iVar11 = iVar11 + 1;
          pcVar42 = pcVar42 + 1;
        } while (iVar11 < (int)uVar29);
        uVar46 = puVar3[5];
        uVar34 = puVar3[4];
        local_1190 = puVar3[1];
        local_1160 = param_6[4];
        uVar41 = param_6[1];
      }
      iVar40 = iVar40 + 1;
    } while (iVar40 < (int)uVar46);
  }
  iVar51 = 0;
  uVar41 = uVar41 >> 2;
  uVar46 = *(uint *)(iStack_1148 + 4) >> 2;
  iVar33 = *(int *)(iStack_1148 + 0x10);
  iVar40 = uVar46 * (uVar27 + 3);
  uVar30 = puVar4[1];
  iVar11 = 2;
  uVar29 = puVar4[4];
  iVar61 = VectorFloatToSigned((double)(local_1124 * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  iVar47 = iVar40 * 4;
  iVar59 = VectorFloatToSigned((double)(fStack_1128 * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  iVar63 = VectorFloatToSigned((double)(local_1120 * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  do {
    if (0 < (int)(uVar28 + 4)) {
      if ((int)uVar28 < 5) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        puVar16 = (undefined4 *)(iVar33 + iVar47);
        iVar50 = iVar51 + 0x50 + iVar33;
        do {
          iVar6 = iVar6 + 8;
          HintPreloadData(iVar50);
          *(undefined4 *)(iVar50 + -0x50) = 0x1fffffff;
          *puVar16 = 0x1fffffff;
          *(undefined4 *)(iVar50 + -0x4c) = 0x1fffffff;
          puVar16[1] = 0x1fffffff;
          *(undefined4 *)(iVar50 + -0x48) = 0x1fffffff;
          puVar16[2] = 0x1fffffff;
          *(undefined4 *)(iVar50 + -0x44) = 0x1fffffff;
          puVar16[3] = 0x1fffffff;
          *(undefined4 *)(iVar50 + -0x40) = 0x1fffffff;
          puVar16[4] = 0x1fffffff;
          *(undefined4 *)(iVar50 + -0x3c) = 0x1fffffff;
          puVar16[5] = 0x1fffffff;
          *(undefined4 *)(iVar50 + -0x38) = 0x1fffffff;
          puVar16[6] = 0x1fffffff;
          *(undefined4 *)(iVar50 + -0x34) = 0x1fffffff;
          puVar16[7] = 0x1fffffff;
          puVar16 = puVar16 + 8;
          iVar50 = iVar50 + 0x20;
        } while ((uVar28 - 5 & 0xfffffff8) + 8 != iVar6);
      }
      puVar16 = (undefined4 *)(iVar6 * 4 + iVar51 + iVar33);
      puVar18 = (undefined4 *)(iVar6 * 4 + iVar47 + iVar33);
      do {
        iVar6 = iVar6 + 1;
        *puVar16 = 0x1fffffff;
        *puVar18 = 0x1fffffff;
        puVar16 = puVar16 + 1;
        puVar18 = puVar18 + 1;
      } while (iVar6 < (int)(uVar28 + 4));
    }
    iVar11 = iVar11 + -1;
    iVar51 = iVar51 + uVar46 * 4;
    iVar47 = iVar47 + uVar46 * -4;
  } while (iVar11 != 0);
  if (0 < (int)uVar27) {
    pcVar42 = (char *)(uVar34 + uVar28);
    local_11a4 = (undefined4 *)(local_1160 - 4);
    local_11b0 = (int *)0x1ffffffe;
    local_11ac = (float *)(iVar33 + uVar46 * 8 + 4);
    local_1194 = 0;
    do {
      local_11ac[uVar28 + 1] = 1.0842021e-19;
      *local_11ac = 1.0842021e-19;
      local_11ac[uVar28 + 2] = 1.0842021e-19;
      local_11ac[-1] = 1.0842021e-19;
      if (0 < (int)uVar28) {
        puVar17 = local_11a4 + uVar41 * -2 + 1;
        piVar43 = (int *)(local_11ac + (1 - uVar46));
        puVar18 = local_11a4 + (1 - uVar41);
        piVar7 = (int *)(local_11ac + uVar46 * -2 + 1);
        pfVar12 = local_11ac;
        puVar16 = local_11a4;
        pcVar8 = pcVar42 + -uVar28;
        do {
          pcVar48 = pcVar8 + 1;
          if (*pcVar8 == '\0') {
            pfVar12[1] = 0.0;
          }
          else {
            iVar47 = piVar7[-1] + iVar63;
            iVar11 = iVar47;
            piVar19 = (int *)(uVar41 * -8);
            if (0x1ffffffe < iVar47) {
              iVar11 = 0x1fffffff;
              piVar19 = local_11b0;
            }
            iVar51 = piVar7[1] + iVar63;
            if (iVar47 < 0x1fffffff) {
              uVar36 = *(undefined4 *)((int)puVar16 + (int)piVar19);
            }
            else {
              uVar36 = 0;
            }
            iVar47 = iVar11;
            if (iVar51 < iVar11) {
              iVar47 = iVar51;
            }
            if (iVar51 < iVar11) {
              uVar36 = puVar17[1];
            }
            iVar51 = piVar43[-2] + iVar63;
            iVar11 = iVar47;
            if (iVar51 < iVar47) {
              iVar11 = iVar51;
            }
            if (iVar51 < iVar47) {
              uVar36 = puVar18[-2];
            }
            iVar51 = piVar43[-1] + iVar61;
            iVar47 = iVar11;
            if (iVar51 < iVar11) {
              iVar47 = iVar51;
            }
            if (iVar51 < iVar11) {
              uVar36 = puVar18[-1];
            }
            iVar51 = *piVar43 + iVar59;
            iVar11 = iVar47;
            if (iVar51 < iVar47) {
              iVar11 = iVar51;
            }
            if (iVar51 < iVar47) {
              uVar36 = *puVar18;
            }
            iVar51 = piVar43[1] + iVar61;
            iVar47 = iVar11;
            if (iVar51 < iVar11) {
              iVar47 = iVar51;
            }
            if (iVar51 < iVar11) {
              uVar36 = puVar18[1];
            }
            iVar51 = piVar43[2] + iVar63;
            iVar11 = iVar47;
            if (iVar51 < iVar47) {
              iVar11 = iVar51;
            }
            if (iVar51 < iVar47) {
              uVar36 = puVar18[2];
            }
            if ((int)*pfVar12 + iVar59 < iVar11) {
              uVar36 = *puVar16;
              iVar11 = (int)*pfVar12 + iVar59;
            }
            pfVar12[1] = (float)iVar11;
            puVar16[1] = uVar36;
          }
          piVar43 = piVar43 + 1;
          puVar18 = puVar18 + 1;
          piVar7 = piVar7 + 1;
          puVar17 = puVar17 + 1;
          pfVar12 = pfVar12 + 1;
          puVar16 = puVar16 + 1;
          pcVar8 = pcVar48;
        } while (pcVar42 != pcVar48);
      }
      pcVar42 = pcVar42 + local_1190;
      local_1194 = local_1194 + 1;
      local_11a4 = local_11a4 + uVar41;
      local_11ac = local_11ac + uVar46;
    } while (uVar27 != local_1194);
  }
  local_119c = uVar27 - 1;
  if ((-1 < local_119c) && (0 < (int)uVar28)) {
    local_11ac = (float *)(uVar29 + (local_119c * (uVar30 >> 2) + uVar28) * 4);
    piVar43 = (int *)(iVar33 + (iVar40 + uVar46 * -2 + uVar28 + 2) * 4);
    local_11b0 = (int *)(local_1160 + (local_119c * uVar41 + uVar28) * 4);
    do {
      piVar13 = piVar43 + uVar46;
      piVar35 = local_11b0 + uVar41;
      piVar37 = piVar43 + uVar46 * 2;
      piVar7 = local_11b0;
      piVar19 = piVar43;
      pfVar12 = local_11ac;
      do {
        iVar33 = piVar19[-1];
        if (iVar59 < iVar33) {
          piVar38 = (int *)piVar7[-1];
          if (*piVar37 + iVar63 < iVar33) {
            piVar38 = (int *)piVar7[uVar41 * 2];
            iVar33 = *piVar37 + iVar63;
          }
          iVar11 = piVar37[-2] + iVar63;
          iVar40 = iVar33;
          if (iVar11 < iVar33) {
            piVar38 = piVar7 + uVar41 * 2;
            iVar40 = iVar11;
          }
          if (iVar11 < iVar33) {
            piVar38 = (int *)piVar38[-2];
          }
          iVar11 = piVar13[1] + iVar63;
          iVar33 = iVar40;
          if (iVar11 < iVar40) {
            iVar33 = iVar11;
          }
          if (iVar11 < iVar40) {
            piVar38 = (int *)piVar35[1];
          }
          iVar11 = *piVar13 + iVar61;
          iVar40 = iVar33;
          if (iVar11 < iVar33) {
            iVar40 = iVar11;
          }
          if (iVar11 < iVar33) {
            piVar38 = (int *)*piVar35;
          }
          iVar11 = piVar13[-1] + iVar59;
          iVar33 = iVar40;
          if (iVar11 < iVar40) {
            iVar33 = iVar11;
          }
          if (iVar11 < iVar40) {
            piVar38 = (int *)piVar35[-1];
          }
          iVar11 = piVar13[-2] + iVar61;
          iVar40 = iVar33;
          if (iVar11 < iVar33) {
            iVar40 = iVar11;
          }
          if (iVar11 < iVar33) {
            piVar38 = (int *)piVar35[-2];
          }
          iVar11 = piVar13[-3] + iVar63;
          iVar33 = iVar40;
          if (iVar11 < iVar40) {
            iVar33 = iVar11;
          }
          if (iVar11 < iVar40) {
            piVar38 = (int *)piVar35[-3];
          }
          if (*piVar19 + iVar59 < iVar33) {
            piVar38 = (int *)*piVar7;
            iVar33 = *piVar19 + iVar59;
          }
          piVar19[-1] = iVar33;
          piVar7[-1] = (int)piVar38;
        }
        piVar19 = piVar19 + -1;
        piVar7 = piVar7 + -1;
        fVar64 = (float)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
        piVar13 = piVar13 + -1;
        piVar35 = piVar35 + -1;
        piVar37 = piVar37 + -1;
        pfVar12 = pfVar12 + -1;
        *pfVar12 = fVar64 * 1.5258789e-05;
      } while (piVar43 + -uVar28 != piVar19);
      piVar43 = piVar43 + -uVar46;
      local_11ac = local_11ac + -(uVar30 >> 2);
      bVar52 = local_119c != 0;
      local_11b0 = local_11b0 + -uVar41;
      local_119c = local_119c + -1;
    } while (bVar52);
  }
LAB_0035600a:
  if (local_1144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1144);
      iVar33 = *local_1144;
      bVar52 = (bool)hasExclusiveAccess(local_1144);
    } while (!bVar52);
    *local_1144 = iVar33 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar33 == 1) {
      thunk_FUN_002d389c(&iStack_1148);
      FUN_0027f94c(local_1144);
    }
  }
  return;
}

