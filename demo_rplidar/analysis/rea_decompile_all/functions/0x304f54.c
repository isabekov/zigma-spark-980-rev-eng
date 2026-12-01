// rea decompile_all
// name: FUN_00304f54
// address: 0x304f54
// body: available
// range: 0x304f54-0x305c23 inclusive
// range: 0x305d44-0x305d67 inclusive
// range: 0x305d9c-0x305da3 inclusive
// range: 0x305dc8-0x305dd1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00304f54(char *param_1,int param_2,uint param_3,char *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint *puVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  FILE *pFVar12;
  size_t sVar13;
  code *pcVar14;
  char cVar15;
  undefined4 uVar16;
  char *pcVar17;
  code *pcVar18;
  byte *__s1;
  int iVar19;
  code *pcVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined4 *puVar24;
  long lVar25;
  void *pvVar26;
  undefined4 uVar27;
  bool bVar28;
  bool bVar29;
  int local_4ec;
  size_t local_4e0;
  undefined4 *local_4d4;
  undefined1 *local_4d0;
  char acStack_4cc [12];
  undefined2 local_4c0;
  undefined1 *local_4bc [2];
  undefined1 auStack_4b4 [16];
  undefined1 *local_4a4 [2];
  undefined1 auStack_49c [16];
  undefined1 *local_48c [2];
  undefined1 auStack_484 [16];
  undefined4 local_474;
  
  uVar21 = param_3 & 3;
  local_4d4 = (undefined4 *)0x0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if (uVar21 != 0) {
      bVar28 = true;
      local_4e0 = 0;
      goto LAB_00304f9a;
    }
    if ((param_3 & 4) == 0) {
      pcVar17 = "NULL or empty buffer";
    }
    else {
      pcVar17 = "NULL or empty filename";
    }
    FUN_002f8620(local_4bc,pcVar17);
    FUN_002f8620(local_4a4,"cvOpenFileStorage");
    FUN_002f8620(local_48c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(&local_474,0xffffffe5,local_4bc,local_4a4,local_48c,0xa88);
    FUN_002c01e0(&local_474);
    FUN_002bfaa0(&local_474);
    if (local_48c[0] != auStack_484) {
      operator_delete(local_48c[0]);
    }
    if (local_4a4[0] != auStack_49c) {
      operator_delete(local_4a4[0]);
    }
    if (local_4bc[0] != auStack_4b4) {
      operator_delete(local_4bc[0]);
    }
    local_4e0 = 0;
    bVar28 = true;
  }
  else {
    bVar28 = (param_3 & 4) != 0;
    local_4e0 = strlen(param_1);
LAB_00304f9a:
    bVar29 = bVar28;
    if (uVar21 != 2) {
      bVar29 = false;
    }
    if (bVar29) {
      FUN_002f8620(local_4bc,"CV_STORAGE_APPEND and CV_STORAGE_MEMORY are not currently compatible")
      ;
      FUN_002f8620(local_4a4,"cvOpenFileStorage");
      FUN_002f8620(local_48c,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(&local_474,0xffffff32,local_4bc,local_4a4,local_48c,0xa8f);
      FUN_002c01e0(&local_474);
      FUN_002bfaa0(&local_474);
      if (local_48c[0] != auStack_484) {
        operator_delete(local_48c[0]);
      }
      if (local_4a4[0] != auStack_49c) {
        operator_delete(local_4a4[0]);
      }
      bVar28 = true;
      if (local_4bc[0] != auStack_4b4) {
        operator_delete(local_4bc[0]);
      }
    }
  }
  local_4d4 = (undefined4 *)thunk_FUN_0027f95c(0x114);
  memset(local_4d4,0,0x114);
  puVar3 = local_4d4;
  uVar2 = FUN_002d9e18(0x40000);
  puVar24 = local_4d4;
  puVar3[4] = uVar2;
  local_4ec = param_2;
  if (param_2 == 0) {
    local_4ec = local_4d4[4];
  }
  local_4d4[2] = (uint)((param_3 & 3) != 0);
  *local_4d4 = 0x4c4d4159;
  local_4d4[5] = local_4ec;
  if (bVar28) {
    local_4d4[8] = 0;
    local_4d4[10] = 0;
    local_4d4[0xb] = 0;
    local_4d4[0x15] = 0x47;
    if (uVar21 != 0) {
      puVar3 = operator_new(0x28);
      *puVar3 = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[1] = 8;
      pvVar4 = operator_new(0x20);
      *puVar3 = pvVar4;
      uVar22 = puVar3[1] - 1 >> 1;
      pvVar26 = (void *)((int)pvVar4 + uVar22 * 4);
      pvVar5 = operator_new(0x200);
      param_3 = param_3 & 0x38;
      *(void **)((int)pvVar4 + uVar22 * 4) = pvVar5;
      puVar3[3] = pvVar5;
      puVar3[7] = pvVar5;
      puVar3[2] = pvVar5;
      puVar3[6] = pvVar5;
      puVar3[4] = (int)pvVar5 + 0x200;
      puVar3[8] = (int)pvVar5 + 0x200;
      puVar3[5] = pvVar26;
      puVar3[9] = pvVar26;
      local_4d4[0x43] = puVar3;
      if (param_1 == (char *)0x0 || param_3 != 0) {
        puVar3 = local_4d4;
        if (param_3 == 0) {
          param_3 = 8;
        }
      }
      else {
        iVar23 = -4;
LAB_00305526:
        puVar3 = local_4d4;
        pcVar17 = param_1 + iVar23 + local_4e0;
        if (CARRY4((uint)param_1,iVar23 + local_4e0)) {
          param_3 = 0x10;
        }
        else {
          iVar23 = memcmp(pcVar17,&DAT_0040d8c8,4);
          if ((iVar23 == 0) || (iVar23 = memcmp(pcVar17,&DAT_0040d8d0,4), iVar23 == 0)) {
            param_3 = 8;
          }
          else {
            iVar23 = memcmp(pcVar17,&DAT_0040d8d8,4);
            if (iVar23 == 0) {
              param_3 = 8;
            }
            else {
              param_3 = 0x10;
            }
          }
        }
      }
      goto LAB_00305102;
    }
    local_4d4[0x40] = param_1;
    local_4d4[0x41] = local_4e0;
    FUN_002fa6ac(local_4d4,&local_474,0xe);
    puVar3 = local_4d4;
    iVar23 = strncmp((char *)&local_474,"%YAML:",6);
    if (iVar23 == 0) {
      puVar3[1] = 0x10;
    }
    else {
      puVar3[1] = 8;
    }
    uVar21 = puVar3[0x41];
LAB_0030546c:
    pFVar12 = (FILE *)puVar3[0x10];
    if (0xfffff < uVar21) {
      uVar21 = 0x100000;
    }
    if (uVar21 < 0x2400) {
      uVar21 = 0x2400;
    }
    iVar23 = uVar21 + 0x100;
joined_r0x0030531c:
    if (pFVar12 == (FILE *)0x0) {
      puVar24 = puVar3;
      if (puVar3[0x11] != 0) {
        FUN_003ae7c4();
        puVar24 = local_4d4;
      }
    }
    else {
      rewind(pFVar12);
      puVar24 = local_4d4;
    }
    uVar2 = puVar24[4];
    puVar3[0x42] = 0;
    iVar19 = FUN_002dd2f0(0,0x48,0x10,uVar2);
    *(undefined4 *)(iVar19 + 0x40) = 0x100;
    pvVar4 = (void *)FUN_002da53c(uVar2,0x400);
    *(void **)(iVar19 + 0x44) = pvVar4;
    memset(pvVar4,0,0x400);
    puVar3 = local_4d4;
    puVar24[7] = iVar19;
    uVar2 = FUN_002da9b8(0,0x38,0x10,local_4d4[4]);
    puVar24 = local_4d4;
    puVar3[8] = uVar2;
    uVar2 = thunk_FUN_0027f95c(iVar23);
    puVar3 = local_4d4;
    puVar24[0x13] = uVar2;
    puVar24[0x12] = uVar2;
    local_4d4[0x14] = uVar21 + local_4d4[0x13];
    *(undefined1 *)local_4d4[0x12] = 10;
    *(undefined1 *)(local_4d4[0x12] + 1) = 0;
    if (local_4d4[1] == 8) {
      local_4d0 = (undefined1 *)0x0;
      local_4bc[0] = (undefined1 *)0x0;
      local_4a4[0] = (undefined1 *)0x0;
      local_48c[0] = (undefined1 *)0x0;
      pvVar4 = (void *)FUN_002fa814(local_4d4,local_4d4[0x13],2);
      iVar23 = memcmp(pvVar4,"<?xml",5);
      if (iVar23 != 0) {
        FUN_002f8408(puVar3[0xf],puVar3[0x16],"icvXMLParse",
                     "Valid XML should start with \'<?xml ...?>\'",0x8cc);
      }
      pcVar17 = (char *)FUN_002fb174(puVar3,pvVar4,&local_4d0,local_4a4,local_48c);
      while ((*pcVar17 != '\0' &&
             (pcVar17 = (char *)FUN_002fa814(puVar3,pcVar17,0), *pcVar17 != '\0'))) {
        uVar2 = FUN_002fb174(puVar3,pcVar17,&local_4d0,local_4a4,local_48c);
        if ((local_48c[0] != (undefined1 *)0x1) ||
           (iVar23 = strcmp(*(char **)(local_4d0 + 8),"opencv_storage"), iVar23 != 0)) {
          FUN_002f8408(puVar3[0xf],puVar3[0x16],"icvXMLParse","<opencv_storage> tag is missing",
                       0x8e9);
        }
        uVar6 = FUN_002de74c(puVar3[8],0);
        uVar2 = FUN_002fb534(puVar3,uVar2,uVar6,0);
        uVar2 = FUN_002fb174(puVar3,uVar2,local_4bc,local_4a4,local_48c);
        if ((local_48c[0] != (undefined1 *)0x2) || (local_4d0 != local_4bc[0])) {
          FUN_002f8408(puVar3[0xf],puVar3[0x16],"icvXMLParse","</opencv_storage> tag is missing",
                       0x8ef);
        }
        pcVar17 = (char *)FUN_002fa814(puVar3,uVar2,0);
      }
    }
    else {
      bVar28 = true;
      __s1 = (byte *)local_4d4[0x13];
LAB_003053b4:
      __s1 = (byte *)FUN_002fbe74(puVar3,__s1,0);
      if (__s1 != (byte *)0x0) {
        while (bVar1 = *__s1, bVar1 != 0x25) {
          if (bVar1 == 0x2d) {
            iVar23 = memcmp(__s1,&DAT_0040dad0,3);
            if (iVar23 == 0) {
              __s1 = __s1 + 3;
            }
            else if (!bVar28) goto LAB_003053b4;
          }
          else {
            if (9 < bVar1 - 0x30) {
              uVar21 = (bVar1 & 0xffffffdf) - 0x41;
              bVar29 = 0x5e < bVar1;
              if (bVar1 != 0x5f) {
                bVar29 = 0x18 < uVar21;
              }
              if (bVar29 && (bVar1 != 0x5f && uVar21 != 0x19)) {
                if (puVar3[0x17] != 0) goto LAB_003053f6;
                FUN_002f8408(puVar3[0xf],puVar3[0x16],"icvYMLParse","Invalid or unsupported syntax",
                             0x585);
                goto LAB_003053b4;
              }
            }
            if (!bVar28) {
              FUN_002f8408(puVar3[0xf],puVar3[0x16],"icvYMLParse",
                           "The YAML streams must start with \'---\', except the first one",0x57f);
            }
          }
LAB_003053f6:
          pvVar4 = (void *)FUN_002fbe74(puVar3,__s1,0);
          iVar23 = memcmp(pvVar4,"...",3);
          if (iVar23 != 0) {
            puVar7 = (uint *)FUN_002de74c(puVar3[8],0);
            uVar2 = FUN_002fbfc0(puVar3,pvVar4,puVar7,0,0);
            if ((*puVar7 & 7) < 5) {
              FUN_002f8408(puVar3[0xf],puVar3[0x16],"icvYMLParse",
                           "Only collections as YAML streams are supported by this parser",0x590);
            }
            pvVar4 = (void *)FUN_002fbe74(puVar3,uVar2,0);
            if (pvVar4 == (void *)0x0) goto LAB_00305426;
          }
          if (puVar3[0x17] != 0) goto LAB_00305426;
          __s1 = (byte *)FUN_002fbe74(puVar3,(int)pvVar4 + 3,0);
          bVar28 = false;
          if (__s1 == (byte *)0x0) goto LAB_00305426;
        }
        iVar23 = memcmp(__s1,"%YAML:",6);
        if ((iVar23 == 0) && (iVar23 = memcmp(__s1,"%YAML:1.",8), iVar23 != 0)) {
          FUN_002f8408(puVar3[0xf],puVar3[0x16],"icvYMLParse",
                       "Unsupported YAML version (it must be 1.x)",0x56f);
        }
        *__s1 = 0;
        goto LAB_003053b4;
      }
    }
LAB_00305426:
    thunk_FUN_0027f94c(local_4d4[0x13]);
    local_4d4[0x13] = 0;
    local_4d4[0x14] = 0;
    local_4d4[0x12] = 0;
LAB_003051ae:
    *(undefined1 *)(local_4d4 + 0x44) = 1;
  }
  else {
    uVar2 = FUN_002da53c(local_4d4[4],local_4e0 + 1);
    puVar24[0xf] = uVar2;
    strcpy((char *)local_4d4[0xf],param_1);
    puVar3 = local_4d4;
    pcVar11 = (char *)local_4d4[0xf];
    pcVar17 = strrchr(pcVar11,0x2e);
    if (((pcVar17 == (char *)0x0) || (pcVar17[1] != 'g')) || (pcVar17[2] != 'z')) {
LAB_003052a2:
      if (puVar3[2] == 0) {
        pcVar17 = "rt";
      }
      else if (uVar21 == 2) {
        pcVar17 = "a+t";
      }
      else {
        pcVar17 = "wt";
      }
      pFVar12 = fopen(pcVar11,pcVar17);
      puVar3[0x10] = pFVar12;
      bVar28 = false;
      iVar23 = local_4d4[0x10];
      puVar3 = local_4d4;
    }
    else {
      cVar15 = pcVar17[3];
      if (cVar15 == 0) {
        if (uVar21 == 2) {
LAB_00305b9c:
          FUN_00304d30(&local_4d4);
          FUN_002f8620(local_4bc,"Appending data to compressed file is not implemented");
          FUN_002f8620(local_4a4,"cvOpenFileStorage");
          FUN_002f8620(local_48c,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                      );
          FUN_002bfcc8(&local_474,0xffffff2b,local_4bc,local_4a4,local_48c,0xaa8);
          FUN_002c01e0(&local_474);
          FUN_002bfaa0(&local_474);
          if (local_48c[0] != auStack_484) {
            operator_delete(local_48c[0]);
          }
          if (local_4a4[0] != auStack_49c) {
            operator_delete(local_4a4[0]);
          }
          if (local_4bc[0] != auStack_4b4) {
            operator_delete(local_4bc[0]);
          }
          cVar15 = pcVar17[3];
          if (cVar15 != '\0') goto LAB_003054e8;
          puVar3 = local_4d4;
        }
        if (puVar3[2] == 0) {
          cVar15 = '3';
          local_474._0_2_ = 0x6272;
        }
        else {
          cVar15 = '3';
          local_474._0_2_ = 0x6277;
        }
      }
      else {
        if ((9 < ((int)cVar15 - 0x30U & 0xff)) || (pcVar17[4] != '\0')) goto LAB_003052a2;
        if (uVar21 == 2) goto LAB_00305b9c;
LAB_003054e8:
        pcVar17[3] = '\0';
        local_4e0 = local_4e0 - 1;
        puVar3 = local_4d4;
        if (local_4d4[2] == 0) {
          local_474._0_2_ = 0x6272;
        }
        else {
          local_474._0_2_ = 0x6277;
        }
      }
      local_474 = (uint)CONCAT12(cVar15,(undefined2)local_474);
      uVar2 = FUN_003ae790(puVar3[0xf],&local_474);
      puVar3[0x11] = uVar2;
      bVar28 = true;
      iVar23 = local_4d4[0x11];
      puVar3 = local_4d4;
    }
    local_4d4 = puVar3;
    if (iVar23 != 0) {
      puVar3[8] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0x15] = 0x47;
      if (puVar3[2] == 0) {
        FUN_002fa6ac(puVar3,&local_474,0xe);
        puVar3 = local_4d4;
        iVar23 = strncmp((char *)&local_474,"%YAML:",6);
        if (iVar23 == 0) {
          uVar2 = 0x10;
        }
        else {
          uVar2 = 8;
        }
        puVar3[1] = uVar2;
        if (!bVar28) {
          fseek((FILE *)puVar3[0x10],0,2);
          uVar21 = ftell((FILE *)local_4d4[0x10]);
          puVar3 = local_4d4;
          goto LAB_0030546c;
        }
        pFVar12 = (FILE *)puVar3[0x10];
        uVar21 = 0x100000;
        iVar23 = 0x100100;
        goto joined_r0x0030531c;
      }
      param_3 = param_3 & 0x38;
      if (param_3 == 0) {
        if (bVar28) {
          iVar23 = -7;
        }
        else {
          iVar23 = -4;
        }
        goto LAB_00305526;
      }
LAB_00305102:
      puVar3[1] = param_3;
      if (param_3 == 8) {
        iVar23 = 0x6400;
        uVar2 = 0x6800;
      }
      else {
        iVar23 = 0x4400;
        uVar2 = 0x4800;
      }
      if (uVar21 == 2) {
        fseek((FILE *)puVar3[0x10],0,2);
        puVar3 = local_4d4;
      }
      uVar6 = FUN_002da9b8(0,0x38);
      puVar24 = local_4d4;
      puVar3[9] = uVar6;
      local_4d4[10] = 0;
      local_4d4[0xb] = 0x20;
      local_4d4[3] = 1;
      uVar2 = thunk_FUN_0027f95c(uVar2);
      puVar3 = local_4d4;
      puVar24[0x13] = uVar2;
      puVar24[0x12] = uVar2;
      local_4d4[0x14] = local_4d4[0x13] + iVar23;
      if (local_4d4[1] == 8) {
        if ((FILE *)local_4d4[0x10] == (FILE *)0x0) {
          uVar2 = FUN_002d9f0c(local_4d4[4]);
          puVar3[6] = uVar2;
LAB_00305928:
          if (param_4 == (char *)0x0) {
            FUN_002f88b8(local_4d4,"<?xml version=\"1.0\"?>\n");
          }
          else {
            iVar23 = strcmp(param_4,"UTF-16");
            if (((iVar23 == 0) || (iVar23 = strcmp(param_4,"utf-16"), iVar23 == 0)) ||
               (iVar23 = strcmp(param_4,"Utf-16"), iVar23 == 0)) {
              FUN_00304d30(&local_4d4);
              FUN_002f8620(local_4bc,"UTF-16 XML encoding is not supported! Use 8-bit encoding\n");
              FUN_002f8620(local_4a4,"cvOpenFileStorage");
              FUN_002f8620(local_48c,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                          );
              FUN_002bfcc8(&local_474,0xfffffffb,local_4bc,local_4a4,local_48c,0xaf5);
              FUN_002c01e0(&local_474);
              FUN_002bfaa0(&local_474);
              if (local_48c[0] != auStack_484) {
                operator_delete(local_48c[0]);
              }
              if (local_4a4[0] != auStack_49c) {
                operator_delete(local_4a4[0]);
              }
              if (local_4bc[0] != auStack_4b4) {
                operator_delete(local_4bc[0]);
              }
            }
            sVar13 = strlen(param_4);
            if (999 < sVar13) {
              FUN_002f8620(local_4bc,"strlen(encoding) < 1000");
              FUN_002f8620(local_4a4,"cvOpenFileStorage");
              FUN_002f8620(local_48c,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                          );
              FUN_002bfcc8(&local_474,0xffffff29,local_4bc,local_4a4,local_48c,0xaf8);
              FUN_002c01e0(&local_474);
              FUN_002bfaa0(&local_474);
              if (local_48c[0] != auStack_484) {
                operator_delete(local_48c[0]);
              }
              if (local_4a4[0] != auStack_49c) {
                operator_delete(local_4a4[0]);
              }
              if (local_4bc[0] != auStack_4b4) {
                operator_delete(local_4bc[0]);
              }
            }
            sprintf((char *)&local_474,"<?xml version=\"1.0\" encoding=\"%s\"?>\n",param_4);
            FUN_002f88b8(local_4d4,&local_474);
          }
          FUN_002f88b8(local_4d4,"<opencv_storage>\n");
        }
        else {
          lVar8 = ftell((FILE *)local_4d4[0x10]);
          puVar3 = local_4d4;
          uVar2 = FUN_002d9f0c(local_4d4[4]);
          puVar3[6] = uVar2;
          if (uVar21 != 2 || lVar8 == 0) goto LAB_00305928;
          lVar25 = lVar8;
          if (0x3ff < lVar8) {
            lVar25 = 0x400;
          }
          local_4d0 = (undefined1 *)0x706f2f3c;
          builtin_strncpy(acStack_4cc,"encv_storage",0xc);
          if (lVar8 < 0x400) {
            iVar23 = -lVar25;
          }
          else {
            iVar23 = -0x400;
          }
          local_4c0 = 0x3e;
          if (lVar8 < 0x400) {
            iVar19 = lVar25 + 2;
          }
          else {
            iVar19 = 0x402;
          }
          pcVar17 = (char *)0xffffffff;
          fseek((FILE *)local_4d4[0x10],iVar23,2);
          uVar2 = thunk_FUN_0027f95c(iVar19);
          while( true ) {
            lVar8 = ftell((FILE *)local_4d4[0x10]);
            pcVar9 = (char *)FUN_002fa6ac(local_4d4,uVar2,lVar25);
            pcVar11 = pcVar9;
            if (pcVar9 == (char *)0x0) break;
            while (pcVar10 = strstr(pcVar11,(char *)&local_4d0), pcVar10 != (char *)0x0) {
              pcVar11 = pcVar10 + 0x11;
              pcVar17 = pcVar10 + (lVar8 - (int)pcVar9);
            }
          }
          thunk_FUN_0027f94c(uVar2);
          if ((int)pcVar17 < 0) {
            FUN_00304d30(&local_4d4);
            FUN_002f8620(local_4bc,"Could not find </opencv_storage> in the end of file.\n");
            FUN_002f8620(local_4a4,"cvOpenFileStorage");
            FUN_002f8620(local_48c,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                        );
            FUN_002bfcc8(&local_474,0xfffffffe,local_4bc,local_4a4,local_48c,0xb1e);
            FUN_002c01e0(&local_474);
            FUN_002bfaa0(&local_474);
            if (local_48c[0] != auStack_484) {
              operator_delete(local_48c[0]);
            }
            if (local_4a4[0] != auStack_49c) {
              operator_delete(local_4a4[0]);
            }
            if (local_4bc[0] != auStack_4b4) {
              operator_delete(local_4bc[0]);
            }
          }
          puVar3 = local_4d4;
          if ((FILE *)local_4d4[0x10] == (FILE *)0x0) {
            if (local_4d4[0x11] != 0) {
              FUN_003ae340();
            }
          }
          else {
            fclose((FILE *)local_4d4[0x10]);
          }
          puVar24 = local_4d4;
          puVar3[0x10] = 0;
          puVar3[0x11] = 0;
          puVar3[0x40] = 0;
          puVar3[0x42] = 0;
          *(undefined1 *)(puVar3 + 0x44) = 0;
          pFVar12 = fopen((char *)local_4d4[0xf],"r+t");
          puVar24[0x10] = pFVar12;
          fseek((FILE *)local_4d4[0x10],(long)pcVar17,0);
          FUN_002f88b8(local_4d4," <!-- resumed -->");
          fseek((FILE *)local_4d4[0x10],0,2);
          FUN_002f88b8(local_4d4,&DAT_003cc410);
        }
        uVar27 = 0x2fec9d;
        pcVar20 = (code *)&LAB_002fee20_1;
        pcVar18 = (code *)&LAB_002ff5d4_1;
        uVar16 = 0x2ff4e1;
        uVar2 = 0x2ff175;
        uVar6 = 0x2fa381;
        pcVar14 = FUN_00304b90 + 1;
      }
      else {
        if (uVar21 == 2) {
          FUN_002f88b8(local_4d4,"...\n---\n");
        }
        else {
          FUN_002f88b8(local_4d4,"%YAML:1.0\n");
        }
        uVar27 = 0x2fa1dd;
        pcVar20 = FUN_002fa080 + 1;
        pcVar18 = FUN_002f9cec + 1;
        uVar16 = 0x2f9be9;
        uVar2 = 0x2f9d41;
        uVar6 = 0x2f9435;
        pcVar14 = (code *)&LAB_00304c0c_1;
      }
      local_4d4[0x39] = uVar27;
      local_4d4[0x3a] = pcVar20;
      local_4d4[0x3b] = pcVar18;
      local_4d4[0x3c] = uVar16;
      local_4d4[0x3d] = uVar2;
      local_4d4[0x3e] = uVar6;
      local_4d4[0x3f] = pcVar14;
      goto LAB_003051ae;
    }
  }
  iVar23 = FUN_002c04cc();
  puVar3 = local_4d4;
  if (iVar23 < 0) {
LAB_00305664:
    FUN_00304d30(&local_4d4);
    return local_4d4;
  }
  if ((FILE *)local_4d4[0x10] == (FILE *)0x0) {
    if (local_4d4[0x11] == 0) {
      if ((local_4d4[0x43] == 0) && (local_4d4[0x40] == 0)) goto LAB_00305664;
      if (local_4d4[2] == 0) goto LAB_00305682;
    }
    else if (local_4d4[2] == 0) {
      FUN_003ae340();
      goto LAB_00305682;
    }
  }
  else if (local_4d4[2] == 0) {
    fclose((FILE *)local_4d4[0x10]);
LAB_00305682:
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x40] = 0;
    puVar3[0x42] = 0;
    *(undefined1 *)(puVar3 + 0x44) = 0;
    *(undefined1 *)(local_4d4 + 0x44) = 1;
    return local_4d4;
  }
  return local_4d4;
}

