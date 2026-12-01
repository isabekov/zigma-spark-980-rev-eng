// rea decompile_all
// name: FUN_002fb534
// address: 0x2fb534
// body: available
// range: 0x2fb534-0x2fbda1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * FUN_002fb534(int param_1,byte *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  byte *__dest;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *__src;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined4 extraout_s1;
  uint *local_1470;
  int *local_146c;
  uint local_1450;
  uint uStack_144c;
  int local_1444;
  int local_1440;
  byte *local_143c;
  int local_1438 [256];
  byte local_1038 [4116];
  
  bVar2 = true;
  uVar12 = param_4 & 7;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  bVar17 = true;
LAB_002fb58a:
  do {
    uVar13 = (uint)(char)*param_2;
    if ((uVar13 & 0xffffffdf) == 0 || (uVar13 - 9 & 0xff) < 5) {
LAB_002fb7c6:
      param_2 = (byte *)FUN_002fa814(param_1,param_2,0);
      uVar13 = (uint)(char)*param_2;
      uVar14 = (uint)(char)param_2[1];
      bVar18 = uVar13 == 0;
      if (uVar13 == 0 || uVar13 == 0x3c) {
LAB_002fb7ec:
        if (uVar14 == 0x2f) {
          bVar18 = true;
        }
        local_1444 = 0;
        local_1440 = 0;
        local_143c = (byte *)0x0;
        local_1438[0] = 0;
        if (bVar18) break;
LAB_002fb810:
        local_146c = &local_1440;
        local_1438[0] = 0;
        local_143c = (byte *)0x0;
        local_1440 = 0;
        local_1444 = 0;
        uVar8 = FUN_002fb174(param_1,param_2,&local_1444,&local_143c,local_1438);
        if (local_1438[0] == 5) {
          sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                  *(int *)(param_1 + 0x58),"Directive tags are not allowed here");
          FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                       ,0x764);
          if (local_1438[0] == 3) goto LAB_002fbc04;
LAB_002fb82e:
          if (local_143c == (byte *)0x0) goto LAB_002fbc40;
LAB_002fb836:
          pcVar5 = (char *)FUN_002f8688(local_143c,"type_id");
          if (pcVar5 == (char *)0x0) goto LAB_002fbc40;
          iVar15 = strcmp(pcVar5,"str");
          if (iVar15 != 0) {
            iVar15 = strcmp(pcVar5,"map");
            if (iVar15 == 0) {
              local_1470 = (uint *)0x6;
              uVar13 = 0;
            }
            else {
              iVar15 = strcmp(pcVar5,"seq");
              if (iVar15 == 0) {
                local_1470 = (uint *)0x5;
                uVar13 = 0;
              }
              else {
                uVar13 = FUN_002f87e0(pcVar5);
                if (uVar13 == 0) {
                  local_1470 = (uint *)0x0;
                }
                else {
                  local_1470 = (uint *)0x10;
                }
              }
            }
            goto LAB_002fb880;
          }
          local_1470 = (uint *)0x3;
          uVar13 = 0;
          if (*(int *)(local_1444 + 4) == 1) goto LAB_002fb952;
LAB_002fb88a:
          if ((*param_3 & 7) < 5) {
            FUN_002f8590(param_1,6,param_3);
          }
          else if ((*param_3 & 7) == 5) {
            bVar17 = false;
            pcVar5 = "Sequence element should not have name (use <_></_>)";
LAB_002fb9a2:
            sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                    *(int *)(param_1 + 0x58),pcVar5);
            FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                         ,0x782);
            if (bVar17) goto LAB_002fb974;
          }
          puVar6 = (uint *)FUN_002f8b14(param_1,param_3,local_1444,1);
          uVar8 = FUN_002fb534(param_1,uVar8,puVar6,local_1470);
          uVar14 = *puVar6 | 0x40;
          *puVar6 = uVar14;
        }
        else {
          if (local_1438[0] != 3) goto LAB_002fb82e;
LAB_002fbc04:
          sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                  *(int *)(param_1 + 0x58),"Empty tags are not supported");
          FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                       ,0x766);
          if (local_143c != (byte *)0x0) goto LAB_002fb836;
LAB_002fbc40:
          local_1470 = (uint *)0x0;
          uVar13 = 0;
LAB_002fb880:
          if (*(int *)(local_1444 + 4) != 1) goto LAB_002fb88a;
LAB_002fb952:
          bVar17 = true;
          if (**(char **)(local_1444 + 8) != '_') goto LAB_002fb88a;
          if (4 < (*param_3 & 7)) {
            if ((*param_3 & 7) == 5) goto LAB_002fb974;
            pcVar5 = "Map element should have a name";
            goto LAB_002fb9a2;
          }
          FUN_002f8590(param_1,5,param_3);
LAB_002fb974:
          puVar6 = (uint *)FUN_002de74c(param_3[2],0);
          uVar8 = FUN_002fb534(param_1,uVar8,puVar6,local_1470);
          uVar14 = *puVar6;
        }
        puVar6[1] = uVar13;
        if (4 < (uVar14 & 7)) {
          bVar2 = false;
        }
        param_2 = (byte *)FUN_002fb174(param_1,uVar8,local_146c,&local_143c,local_1438);
        if ((local_1438[0] != 2) || (local_1440 != local_1444)) {
          sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                  *(int *)(param_1 + 0x58),"Mismatched closing tag");
          FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                       ,0x790);
        }
        bVar17 = true;
        goto LAB_002fb58a;
      }
    }
    else {
      bVar18 = false;
      uVar14 = (uint)(char)param_2[1];
      if (uVar13 == 0x3c) {
        if (uVar14 != 0x21) goto LAB_002fb7ec;
        if (param_2[2] == 0x2d) goto LAB_002fb7c6;
        goto LAB_002fb810;
      }
      if (!bVar17) {
        sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
                "There should be space between literals");
        FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                     ,0x796);
      }
    }
    if (*param_3 == 0) {
      local_1470 = param_3;
    }
    else {
      if ((*param_3 & 7) < 5) {
        FUN_002f8590(param_1,5,param_3);
      }
      local_1470 = (uint *)FUN_002de74c(param_3[2],0);
      local_1470[1] = 0;
    }
    if (uVar12 == 3) {
LAB_002fb606:
      *local_1470 = 3;
      if (uVar13 == 0x22) {
        bVar17 = true;
      }
      else {
LAB_002fb614:
        param_2 = param_2 + -1;
        bVar17 = false;
      }
      iVar15 = 0;
LAB_002fb626:
      bVar11 = param_2[1];
      uVar14 = (uint)(char)bVar11;
      __src = param_2 + 1;
      uVar13 = (uint)bVar11;
      if ((uVar13 - 0x30 < 10) || ((uVar13 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_002fb664:
        param_2 = __src;
        local_1038[iVar15] = bVar11;
        if (0xfff < iVar15 + 1) {
          sprintf((char *)local_1438,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                  *(int *)(param_1 + 0x58),"Too long string literal");
          FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1438,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                       ,0x80e);
        }
        iVar15 = iVar15 + 1;
        goto LAB_002fb626;
      }
      if (uVar14 != 0x22) {
        bVar18 = SBORROW4(uVar14,0x3c);
        iVar10 = uVar14 - 0x3c;
        if (uVar14 != 0x3c) {
          bVar18 = SBORROW4(uVar13,0x1f);
          iVar10 = uVar13 - 0x1f;
        }
        if ((uVar14 == 0x3c || uVar13 == 0x1f) || iVar10 < 0 != bVar18) {
          if (bVar17) {
            FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                         "icvXMLParseValue","Closing \" is expected",0x7d9);
          }
          goto LAB_002fb6f6;
        }
        if (!bVar17) {
          bVar18 = 0x1f < uVar14;
          if (uVar14 != 0x20) {
            bVar18 = 3 < uVar13 - 9;
          }
          if (!bVar18 || (uVar14 == 0x20 || uVar13 - 9 == 4)) goto LAB_002fb6f6;
        }
        if (uVar14 == 0x27 || uVar14 == 0x3e) {
          sprintf((char *)local_1438,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                  *(int *)(param_1 + 0x58),"Literal \' or > are not allowed. Use &apos; or &gt;");
          FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1438,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                       ,0x7de);
        }
        else if (uVar14 == 0x26) {
          if (param_2[2] == 0x23) {
            if (param_2[3] == 0x78) {
              param_2 = param_2 + 4;
              iVar10 = 0x10;
            }
            else {
              param_2 = param_2 + 3;
              iVar10 = 10;
            }
            uVar13 = strtol((char *)param_2,(char **)&local_143c,iVar10);
            if (((0xff < uVar13) || (local_143c == (byte *)0x0)) || (*local_143c != 0x3b)) {
              FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                           "icvXMLParseValue","Invalid numeric value in the string",0x7ee);
            }
            bVar11 = (byte)uVar13;
            __src = local_143c;
          }
          else {
            param_2 = param_2 + 2;
            local_143c = param_2;
            do {
              local_143c = local_143c + 1;
              bVar1 = *local_143c;
              uVar14 = (uint)bVar1;
              uVar13 = uVar14 - 0x61;
              bVar16 = 0x18 < uVar13;
              bVar18 = uVar13 == 0x19;
              if (0x19 < uVar13) {
                bVar16 = 8 < uVar14 - 0x30;
                bVar18 = uVar14 - 0x30 == 9;
              }
            } while ((!bVar16 || bVar18) || (uVar14 - 0x41 < 0x1a));
            if (bVar1 != 0x3b) {
              sprintf((char *)local_1438,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                      *(int *)(param_1 + 0x58),"Invalid character in the symbol entity name");
              FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1438,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                           ,0x7f7);
            }
            pbVar3 = local_143c;
            iVar10 = (int)local_143c - (int)param_2;
            if (iVar10 == 2) {
              bVar11 = 0x3c;
              iVar7 = memcmp(param_2,"lt",2);
              if (iVar7 != 0) {
                bVar11 = 0x3e;
                iVar7 = memcmp(param_2,&DAT_0040ce8c,2);
                if (iVar7 != 0) goto LAB_002fb7b2;
              }
            }
            else {
              if (iVar10 == 3) {
                iVar7 = memcmp(param_2,&DAT_0040ce90,3);
                if (iVar7 == 0) {
                  __src = pbVar3;
                  goto LAB_002fb664;
                }
              }
              else if (iVar10 == 4) {
                bVar11 = 0x27;
                iVar7 = memcmp(param_2,&DAT_0040ce94,4);
                if (iVar7 == 0) goto LAB_002fb7c2;
                bVar11 = 0x22;
                iVar7 = memcmp(param_2,&DAT_0040ce9c,4);
                if (iVar7 == 0) {
                  __src = pbVar3;
                  goto LAB_002fb664;
                }
              }
LAB_002fb7b2:
              __dest = local_1038 + iVar15;
              iVar15 = iVar15 + iVar10 + 2U;
              memcpy(__dest,__src,iVar10 + 2U);
              bVar11 = bVar1;
            }
LAB_002fb7c2:
            __src = pbVar3;
          }
        }
        goto LAB_002fb664;
      }
      if (!bVar17) {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseValue","Literal \" is not allowed within a string. Use &quot;",
                     0x7d2);
      }
      __src = param_2 + 2;
LAB_002fb6f6:
      FUN_002da748(&local_1450,*(undefined4 *)(param_1 + 0x10),local_1038,iVar15);
      local_1470[2] = local_1450;
      local_1470[3] = uStack_144c;
      param_2 = __src;
    }
    else {
      uVar9 = (uVar13 & 0xff) - 0x2b;
      if (9 < (uVar13 & 0xff) - 0x30) {
        if ((uVar9 & 0xfd) == 0) {
          uVar9 = uVar14 - 0x30 & 0xff;
          bVar17 = 0x2d < uVar14;
          bVar18 = uVar14 == 0x2e;
          if (!bVar18) {
            bVar17 = 8 < uVar9;
          }
          bVar16 = uVar9 != 9;
          if (!bVar17 || (bVar18 || !bVar16)) {
            uVar9 = 1;
          }
          if (bVar17 && (!bVar18 && bVar16)) {
            uVar9 = 0;
          }
          uVar4 = 1;
          if (!bVar17 || (bVar18 || !bVar16)) goto LAB_002fba00;
        }
        else {
          uVar4 = 0;
        }
        uVar9 = uVar4;
        if (uVar13 != 0x2e) goto LAB_002fb606;
        if (((uVar14 & 0xff) - 0x30 < 10) || ((uVar14 & 0xdf) - 0x41 < 0x1a)) goto LAB_002fba00;
        *local_1470 = 3;
        goto LAB_002fb614;
      }
      if ((uVar9 & 0xfd) == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
LAB_002fba00:
      local_143c = param_2 + uVar9;
      bVar11 = param_2[uVar9];
      while (iVar15 = (int)(char)bVar11, (iVar15 - 0x30U & 0xff) < 10) {
        local_143c = local_143c + 1;
        bVar11 = *local_143c;
      }
      if (iVar15 == 0x65 || iVar15 == 0x2e) {
        uVar8 = FUN_002f8448(param_1,param_2,&local_143c);
        *(ulonglong *)(local_1470 + 2) = CONCAT44(extraout_s1,uVar8);
        *local_1470 = 2;
      }
      else {
        uVar13 = strtol((char *)param_2,(char **)&local_143c,0);
        local_1470[2] = uVar13;
        *local_1470 = 1;
      }
      bVar17 = local_143c == param_2;
      param_2 = local_143c;
      if (bVar17) {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseValue",
                     "Invalid numeric value (inconsistent explicit type specification?)",0x7bb);
        param_2 = local_143c;
      }
    }
    bVar17 = uVar12 != 0 && uVar12 < 5;
  } while (!(uVar12 != 0 && uVar12 < 5));
  uVar14 = *param_3;
  uVar13 = uVar14 & 7;
  if (uVar13 == 0) {
LAB_002fba68:
    if (uVar12 < 5) {
      if (uVar12 != 0) {
        if (uVar12 == uVar13) goto LAB_002fbaca;
        goto LAB_002fba8e;
      }
    }
    else {
      if (uVar12 == 6) {
        uVar8 = 6;
      }
      else {
        uVar8 = 5;
      }
      FUN_002f8590(param_1,uVar8,param_3);
      uVar14 = *param_3;
      uVar13 = uVar14 & 7;
      if (uVar12 != uVar13) {
LAB_002fba8e:
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseValue","The actual type is different from the specified type",0x824
                    );
        uVar14 = *param_3;
        uVar13 = uVar14 & 7;
      }
    }
  }
  else if (uVar12 != uVar13) {
    if (uVar13 < 5) goto LAB_002fba68;
    if (uVar12 == 0) goto LAB_002fbab0;
    goto LAB_002fba8e;
  }
LAB_002fbab0:
  if (uVar13 < 5) {
    bVar2 = false;
  }
  if (bVar2) {
    *(uint *)param_3[2] = *(uint *)param_3[2] | 0x100;
  }
LAB_002fbaca:
  uVar12 = 0;
  if ((param_4 & 0x10) != 0) {
    uVar12 = 0x10;
  }
  *param_3 = uVar14 | uVar12;
  return param_2;
}

