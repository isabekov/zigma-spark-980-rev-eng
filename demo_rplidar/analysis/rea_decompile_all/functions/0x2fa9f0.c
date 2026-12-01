// rea decompile_all
// name: FUN_002fa9f0
// address: 0x2fa9f0
// body: available
// range: 0x2fa9f0-0x2fb0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * FUN_002fa9f0(int param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *__s1;
  uint *puVar6;
  byte *__dest;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *__src;
  bool bVar13;
  bool bVar14;
  uint *local_1464;
  uint local_1450;
  uint uStack_144c;
  int local_1444;
  int local_1440;
  byte *local_143c;
  int local_1438 [256];
  byte local_1038 [4116];
  
  bVar3 = true;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
LAB_002faa1c:
  uVar10 = (uint)(char)*param_2;
  if ((uVar10 & 0xffffffdf) == 0 || (uVar10 - 9 & 0xff) < 5) {
LAB_002fab24:
    param_2 = (byte *)FUN_002fa814(param_1,param_2,0);
    uVar10 = (uint)(char)*param_2;
    bVar2 = uVar10 == 0;
    if (uVar10 != 0 && uVar10 != 0x3c) {
LAB_002faa3e:
      if (*param_3 == 0) {
        local_1464 = param_3;
      }
      else {
        if ((*param_3 & 7) < 5) {
          FUN_002f8590(param_1,5,param_3);
        }
        local_1464 = (uint *)FUN_002de74c(param_3[2],0);
        local_1464[1] = 0;
      }
      bVar2 = uVar10 == 0x22;
      *local_1464 = 3;
      if (uVar10 != 0x22) {
        param_2 = param_2 + -1;
      }
      iVar12 = 0;
      goto LAB_002faa9a;
    }
    bVar9 = param_2[1];
LAB_002fab4a:
    if (bVar9 == 0x2f) {
      bVar2 = true;
    }
    local_1444 = 0;
    local_1440 = 0;
    local_143c = (byte *)0x0;
    local_1438[0] = 0;
    if (bVar2) goto LAB_002fad30;
  }
  else {
    bVar2 = false;
    if (uVar10 != 0x3c) goto LAB_002faa3e;
    bVar9 = param_2[1];
    if (bVar9 != 0x21) goto LAB_002fab4a;
    if (param_2[2] == 0x2d) goto LAB_002fab24;
  }
  local_1438[0] = 0;
  local_143c = (byte *)0x0;
  local_1440 = 0;
  local_1444 = 0;
  uVar5 = FUN_002fb174(param_1,param_2,&local_1444,&local_143c,local_1438);
  if (local_1438[0] == 5) {
    sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
            "Directive tags are not allowed here");
    FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                 ,0x764);
  }
  if (local_1438[0] == 3) {
    sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
            "Empty tags are not supported");
    FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                 ,0x766);
    if (local_143c != (byte *)0x0) goto LAB_002fab94;
LAB_002faf3c:
    local_1464 = (uint *)0x0;
    uVar10 = 0;
LAB_002fabe0:
    if (*(int *)(local_1444 + 4) != 1) goto LAB_002fabec;
LAB_002fae46:
    if (**(char **)(local_1444 + 8) != '_') goto LAB_002fabec;
    if ((*param_3 & 7) < 5) {
      FUN_002f8590(param_1,5,param_3);
    }
    else if ((*param_3 & 7) != 5) {
      sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
              "Map element should have a name");
      FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                   ,0x782);
    }
    puVar6 = (uint *)FUN_002de74c(param_3[2],0);
    uVar5 = FUN_002fb534(param_1,uVar5,puVar6,local_1464);
    uVar11 = *puVar6;
  }
  else {
    if (local_143c == (byte *)0x0) goto LAB_002faf3c;
LAB_002fab94:
    __s1 = (char *)FUN_002f8688(local_143c,"type_id");
    if (__s1 == (char *)0x0) goto LAB_002faf3c;
    iVar12 = strcmp(__s1,"str");
    if (iVar12 != 0) {
      iVar12 = strcmp(__s1,"map");
      if (iVar12 == 0) {
        local_1464 = (uint *)0x6;
        uVar10 = 0;
      }
      else {
        iVar12 = strcmp(__s1,"seq");
        if (iVar12 == 0) {
          local_1464 = (uint *)0x5;
          uVar10 = 0;
        }
        else {
          uVar10 = FUN_002f87e0(__s1);
          if (uVar10 == 0) {
            local_1464 = (uint *)0x0;
          }
          else {
            local_1464 = (uint *)0x10;
          }
        }
      }
      goto LAB_002fabe0;
    }
    local_1464 = (uint *)0x3;
    uVar10 = 0;
    if (*(int *)(local_1444 + 4) == 1) goto LAB_002fae46;
LAB_002fabec:
    if ((*param_3 & 7) < 5) {
      FUN_002f8590(param_1,6,param_3);
    }
    else if ((*param_3 & 7) == 5) {
      sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
              "Sequence element should not have name (use <_></_>)");
      FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                   ,0x782);
    }
    puVar6 = (uint *)FUN_002f8b14(param_1,param_3,local_1444,1);
    uVar5 = FUN_002fb534(param_1,uVar5,puVar6,local_1464);
    uVar11 = *puVar6 | 0x40;
    *puVar6 = uVar11;
  }
  puVar6[1] = uVar10;
  if (4 < (uVar11 & 7)) {
    bVar3 = false;
  }
  param_2 = (byte *)FUN_002fb174(param_1,uVar5,&local_1440,&local_143c,local_1438);
  if ((local_1438[0] != 2) || (local_1440 != local_1444)) {
    sprintf((char *)local_1038,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
            "Mismatched closing tag");
    FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1038,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                 ,0x790);
  }
  goto LAB_002faa1c;
LAB_002faa9a:
  bVar9 = param_2[1];
  uVar11 = (uint)(char)bVar9;
  __src = param_2 + 1;
  uVar10 = (uint)bVar9;
  if ((9 < uVar10 - 0x30) && (0x19 < (uVar10 & 0xffffffdf) - 0x41)) {
    if (uVar11 == 0x22) {
      if (!bVar2) {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseValue","Literal \" is not allowed within a string. Use &quot;",
                     0x7d2);
      }
      __src = param_2 + 2;
LAB_002fad14:
      FUN_002da748(&local_1450,*(undefined4 *)(param_1 + 0x10),local_1038,iVar12);
      local_1464[2] = local_1450;
      local_1464[3] = uStack_144c;
      param_2 = __src;
LAB_002fad30:
      uVar10 = *param_3;
      if ((uVar10 & 7) != 3) {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseValue","The actual type is different from the specified type",0x824
                    );
        uVar10 = *param_3;
        if ((uVar10 & 7) < 5) {
          bVar3 = false;
        }
        if (bVar3) {
          *(uint *)param_3[2] = *(uint *)param_3[2] | 0x100;
        }
      }
      *param_3 = uVar10;
      return param_2;
    }
    bVar14 = SBORROW4(uVar11,0x3c);
    iVar8 = uVar11 - 0x3c;
    if (uVar11 != 0x3c) {
      bVar14 = SBORROW4(uVar10,0x1f);
      iVar8 = uVar10 - 0x1f;
    }
    if ((uVar11 == 0x3c || uVar10 == 0x1f) || iVar8 < 0 != bVar14) {
      if (bVar2) {
        FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                     "icvXMLParseValue","Closing \" is expected",0x7d9);
      }
      goto LAB_002fad14;
    }
    if (!bVar2) {
      bVar14 = 0x1f < uVar11;
      if (uVar11 != 0x20) {
        bVar14 = 3 < uVar10 - 9;
      }
      if (!bVar14 || (uVar11 == 0x20 || uVar10 - 9 == 4)) goto LAB_002fad14;
    }
    if (uVar11 == 0x27 || uVar11 == 0x3e) {
      sprintf((char *)local_1438,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
              "Literal \' or > are not allowed. Use &apos; or &gt;");
      FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1438,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                   ,0x7de);
    }
    else if (uVar11 == 0x26) {
      if (param_2[2] == 0x23) {
        if (param_2[3] == 0x78) {
          param_2 = param_2 + 4;
          iVar8 = 0x10;
        }
        else {
          param_2 = param_2 + 3;
          iVar8 = 10;
        }
        uVar10 = strtol((char *)param_2,(char **)&local_143c,iVar8);
        if (((0xff < uVar10) || (local_143c == (byte *)0x0)) || (*local_143c != 0x3b)) {
          FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                       "icvXMLParseValue","Invalid numeric value in the string",0x7ee);
        }
        bVar9 = (byte)uVar10;
        __src = local_143c;
      }
      else {
        param_2 = param_2 + 2;
        local_143c = param_2;
        do {
          local_143c = local_143c + 1;
          bVar1 = *local_143c;
          uVar11 = (uint)bVar1;
          uVar10 = uVar11 - 0x61;
          bVar13 = 0x18 < uVar10;
          bVar14 = uVar10 == 0x19;
          if (0x19 < uVar10) {
            bVar13 = 8 < uVar11 - 0x30;
            bVar14 = uVar11 - 0x30 == 9;
          }
        } while ((!bVar13 || bVar14) || (uVar11 - 0x41 < 0x1a));
        if (bVar1 != 0x3b) {
          sprintf((char *)local_1438,"%s(%d): %s",*(char **)(param_1 + 0x3c),
                  *(int *)(param_1 + 0x58),"Invalid character in the symbol entity name");
          FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1438,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                       ,0x7f7);
        }
        pbVar4 = local_143c;
        iVar8 = (int)local_143c - (int)param_2;
        if (iVar8 == 2) {
          iVar7 = memcmp(param_2,"lt",2);
          if (iVar7 == 0) {
            bVar9 = 0x3c;
            __src = pbVar4;
            goto LAB_002faadc;
          }
          bVar9 = 0x3e;
          iVar7 = memcmp(param_2,&DAT_0040ce8c,2);
          if (iVar7 != 0) goto LAB_002fae14;
        }
        else {
          if (iVar8 == 3) {
            iVar7 = memcmp(param_2,&DAT_0040ce90,3);
            if (iVar7 == 0) {
              __src = pbVar4;
              goto LAB_002faadc;
            }
          }
          else if (iVar8 == 4) {
            iVar7 = memcmp(param_2,&DAT_0040ce94,4);
            if (iVar7 == 0) {
              bVar9 = 0x27;
              __src = pbVar4;
            }
            else {
              bVar9 = 0x22;
              iVar7 = memcmp(param_2,&DAT_0040ce9c,4);
              if (iVar7 != 0) goto LAB_002fae14;
              __src = pbVar4;
            }
            goto LAB_002faadc;
          }
LAB_002fae14:
          __dest = local_1038 + iVar12;
          iVar12 = iVar12 + iVar8 + 2U;
          memcpy(__dest,__src,iVar8 + 2U);
          bVar9 = bVar1;
        }
        __src = pbVar4;
      }
    }
  }
LAB_002faadc:
  param_2 = __src;
  local_1038[iVar12] = bVar9;
  if (0xfff < iVar12 + 1) {
    sprintf((char *)local_1438,"%s(%d): %s",*(char **)(param_1 + 0x3c),*(int *)(param_1 + 0x58),
            "Too long string literal");
    FUN_002c04d0(0xffffff2c,"icvXMLParseValue",local_1438,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                 ,0x80e);
  }
  iVar12 = iVar12 + 1;
  goto LAB_002faa9a;
}

