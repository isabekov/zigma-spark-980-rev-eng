// rea decompile_all
// name: FUN_003894c8
// address: 0x3894c8
// body: available
// range: 0x3894c8-0x389aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_003894c8(undefined4 *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  ushort *__s;
  size_t sVar4;
  void *__dest;
  uint param3;
  uint uVar5;
  uint uVar6;
  uchar param2;
  int iVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  uchar uVar10;
  ushort *puVar11;
  ushort *puVar12;
  undefined4 uVar13;
  uint param4;
  void *__src;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  uint local_10d8;
  undefined **appuStack_106c [9];
  ushort *local_1048;
  uint local_1044;
  ushort auStack_1040 [2062];
  
  uVar8 = param_2[1];
  uVar18 = *param_2;
  param3 = param_2[3];
  param4 = param_2[2];
  uVar5 = ((uVar18 & 0xfff) >> 3) + 1;
  if (uVar5 == 1) {
    iVar19 = 8;
    iVar21 = 6;
    iVar16 = 0;
    uVar20 = 1;
  }
  else {
    iVar19 = 0x14;
    iVar21 = 0x12;
    iVar16 = 0x10;
    uVar20 = 3;
  }
  uVar9 = uVar8;
  uVar6 = uVar5;
  if (0 < (int)uVar8) {
    uVar6 = param_2[0xb];
    uVar9 = uVar8 + 0x3fffffff;
  }
  if ((int)uVar8 < 1) {
    __n = 0;
  }
  else {
    __n = *(size_t *)(uVar6 + uVar9 * 4);
    uVar6 = param3;
  }
  iVar15 = *param_3;
  if (0 < (int)uVar8) {
    __n = uVar6 * __n;
  }
  uVar8 = param_3[1] - iVar15 >> 2;
  if (uVar8 == 0) {
    bVar22 = true;
  }
  else {
    uVar6 = 0;
    bVar22 = true;
    iVar7 = iVar15;
    do {
      while (*(int *)(iVar15 + uVar6 * 4) != 0x20) {
        uVar6 = uVar6 + 2;
        iVar7 = iVar7 + 8;
        if (uVar8 <= uVar6) goto LAB_00389576;
      }
      piVar1 = (int *)(iVar7 + 4);
      uVar6 = uVar6 + 2;
      iVar7 = iVar7 + 8;
      bVar22 = *piVar1 != 0;
    } while (uVar6 < uVar8);
  }
LAB_00389576:
  FUN_0038dba0(appuStack_106c);
  appuStack_106c[0] = &PTR_FUN_0038de5c_1_00466ed8;
  if (param_1[0xd] == 0) {
    iVar16 = FUN_0038dfa8(appuStack_106c,param_1 + 7);
    if (iVar16 == 0) goto LAB_00389a42;
  }
  else {
    iVar15 = FUN_0038dec4(appuStack_106c);
    if (iVar15 == 0) {
LAB_00389a42:
      uVar13 = 0;
      goto LAB_00389a20;
    }
    param_1 = (undefined4 *)param_1[0xd];
    if (bVar22) {
      iVar16 = __n * param4;
    }
    else {
      iVar16 = (*param_2 & 7) + iVar16;
      if (iVar16 == 0) {
        iVar16 = 4;
      }
      else if (iVar16 == 0x10) {
        iVar16 = 0xe;
      }
      else if (iVar16 == 2) {
        iVar16 = 6;
      }
      else {
        iVar16 = 0x14;
      }
      iVar16 = param3 * iVar16 * param4 + param4;
    }
    __src = (void *)*param_1;
    uVar8 = iVar16 + 0x1ffU & 0xffffff00;
    if ((uint)(param_1[2] - (int)__src) < uVar8) {
      sVar4 = param_1[1] - (int)__src;
      __dest = operator_new(uVar8);
      if (sVar4 != 0) {
        memmove(__dest,__src,sVar4);
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      param_1[1] = sVar4 + (int)__dest;
      param_1[2] = uVar8 + (int)__dest;
      *param_1 = __dest;
    }
  }
  uVar10 = (uchar)param_1;
  if (bVar22) {
    if (0 < (int)param_2[1]) {
      local_1044 = *(int *)(param_2[0xb] + (param_2[1] + 0x3fffffff) * 4) * param3;
      goto LAB_003895f6;
    }
LAB_00389a46:
    local_1048 = auStack_1040;
    local_1044 = 0x1008;
  }
  else {
    if (uVar20 == 1) {
      iVar19 = iVar21;
    }
    local_1044 = iVar19 * param3 + 0x20;
LAB_003895f6:
    if ((int)local_1044 < 0x81) goto LAB_00389a46;
    local_1048 = auStack_1040;
    if ((int)local_1044 < 0x1009) {
      local_1044 = 0x1008;
    }
    else {
      local_1048 = operator_new__(local_1044);
      uVar10 = (uchar)&local_1048;
    }
  }
  __s = local_1048;
  bVar23 = uVar20 == 1;
  if (bVar23) {
    uVar10 = '2';
  }
  uVar8 = 0x48442211U >> ((uVar18 & 7) << 2) & 0xf;
  if (!bVar23) {
    uVar10 = '3';
  }
  if (bVar23) {
    param2 = '5';
  }
  else {
    param2 = '6';
  }
  if (!bVar22) {
    param2 = uVar10;
  }
  sprintf((char *)local_1048,"P%c\n%d %d\n%d\n",param2,param3,param4,(1 << (uVar8 << 3)) + -1);
  sVar4 = strlen((char *)__s);
  FUN_0038dc38(appuStack_106c,__s,sVar4);
  if (0 < (int)param4) {
    iVar21 = uVar20 * param3;
    iVar16 = uVar20 * param3 * 2;
    uVar18 = uVar8;
    if (uVar8 << 3 < 9) {
      uVar18 = uVar20;
    }
    local_10d8 = 0;
    do {
      puVar14 = (ushort *)(param_2[0xc] * local_10d8 + param_2[4]);
      if (bVar22) {
        if (uVar5 == 3) {
          if (uVar8 != 1) {
            FUN_0038ec00(puVar14,0,__s,0,param3,1);
            goto LAB_003896f6;
          }
          FUN_0038eb9c(puVar14,0,__s,0,param3,1);
LAB_003896fc:
          if (uVar18 == 1) {
          }
          else {
            puVar14 = __s;
          }
        }
        else {
LAB_003896f6:
          if (uVar8 != 2) goto LAB_003896fc;
          if (uVar5 == 1) {
            memcpy(__s,puVar14,__n);
          }
          if (0 < iVar16) {
            iVar19 = 0;
            puVar14 = __s;
            do {
              bVar2 = *(byte *)((int)__s + iVar19);
              *(byte *)((int)__s + iVar19) = *(byte *)((int)puVar14 + 1);
              iVar19 = iVar19 + 2;
              *(byte *)((int)puVar14 + 1) = bVar2;
              puVar14 = puVar14 + 1;
            } while (iVar19 < iVar16);
          }
          puVar14 = __s;
        }
        FUN_0038dc38(appuStack_106c,puVar14,__n);
      }
      else {
        if (uVar20 == 1) {
          if (uVar8 == 1) {
            if ((int)param3 < 1) goto LAB_003899b2;
            puVar11 = puVar14;
            puVar12 = __s;
            do {
              puVar17 = (ushort *)((int)puVar11 + 1);
              sprintf((char *)puVar12,"% 4d",(uint)(byte)*puVar11);
              puVar11 = puVar17;
              puVar12 = puVar12 + 2;
            } while (puVar17 != (ushort *)((int)puVar14 + param3));
            puVar11 = __s + param3 * 3 + -param3;
          }
          else {
            if ((int)param3 < 1) goto LAB_003899b2;
            if ((int)param3 < 0x11) {
              iVar19 = 0;
              puVar11 = __s;
            }
            else {
              iVar19 = 0;
              puVar11 = __s;
              puVar12 = puVar14 + 10;
              do {
                HintPreloadData(puVar12);
                sprintf((char *)puVar11,"% 6d",(uint)puVar12[-10]);
                iVar19 = iVar19 + 0x10;
                sprintf((char *)(puVar11 + 3),"% 6d",(uint)puVar12[-9]);
                sprintf((char *)(puVar11 + 6),"% 6d",(uint)puVar12[-8]);
                sprintf((char *)(puVar11 + 9),"% 6d",(uint)puVar12[-7]);
                sprintf((char *)(puVar11 + 0xc),"% 6d",(uint)puVar12[-6]);
                sprintf((char *)(puVar11 + 0xf),"% 6d",(uint)puVar12[-5]);
                sprintf((char *)(puVar11 + 0x12),"% 6d",(uint)puVar12[-4]);
                sprintf((char *)(puVar11 + 0x15),"% 6d",(uint)puVar12[-3]);
                sprintf((char *)(puVar11 + 0x18),"% 6d",(uint)puVar12[-2]);
                sprintf((char *)(puVar11 + 0x1b),"% 6d",(uint)puVar12[-1]);
                sprintf((char *)(puVar11 + 0x1e),"% 6d",(uint)*puVar12);
                sprintf((char *)(puVar11 + 0x21),"% 6d",(uint)puVar12[1]);
                sprintf((char *)(puVar11 + 0x24),"% 6d",(uint)puVar12[2]);
                sprintf((char *)(puVar11 + 0x27),"% 6d",(uint)puVar12[3]);
                sprintf((char *)(puVar11 + 0x2a),"% 6d",(uint)puVar12[4]);
                puVar17 = puVar11 + 0x2d;
                puVar11 = puVar11 + 0x30;
                sprintf((char *)puVar17,"% 6d",(uint)puVar12[5]);
                puVar12 = puVar12 + 0x10;
              } while (puVar11 != __s + ((param3 - 0x11 >> 4) + 1) * 0x30);
              puVar11 = __s + ((param3 - 0x11 >> 4) + 1) * 0x30;
            }
            puVar14 = puVar14 + iVar19;
            do {
              iVar19 = iVar19 + 1;
              sprintf((char *)puVar11,"% 6d",(uint)*puVar14);
              puVar11 = puVar11 + 3;
              puVar14 = puVar14 + 1;
            } while (iVar19 < (int)param3);
            puVar11 = __s + param3 * 3;
          }
        }
        else if (uVar8 == 1) {
          if (iVar21 < 1) goto LAB_003899b2;
          puVar12 = __s;
          puVar17 = puVar14;
          do {
            sprintf((char *)puVar12,"% 4d",(uint)(byte)puVar17[1]);
            sprintf((char *)(puVar12 + 2),"% 4d",(uint)*(byte *)((int)puVar17 + 1));
            uVar3 = *puVar17;
            puVar17 = (ushort *)((int)puVar17 + uVar20);
            sprintf((char *)(puVar12 + 4),"% 4d",(uint)(byte)uVar3);
            *(byte *)(puVar12 + 6) = 0x20;
            puVar11 = puVar12 + 7;
            *(byte *)((int)puVar12 + 0xd) = 0x20;
            puVar12 = puVar11;
          } while ((int)puVar17 - (int)puVar14 < iVar21);
        }
        else if (iVar21 < 1) {
LAB_003899b2:
          puVar11 = __s;
        }
        else {
          puVar12 = __s;
          uVar6 = uVar20;
          do {
            sprintf((char *)puVar12,"% 6d",(uint)puVar14[2]);
            sprintf((char *)(puVar12 + 3),"% 6d",(uint)puVar14[1]);
            puVar11 = puVar12 + 10;
            sprintf((char *)(puVar12 + 6),"% 6d",(uint)*puVar14);
            *(byte *)(puVar12 + 9) = 0x20;
            puVar14 = puVar14 + uVar20;
            *(byte *)((int)puVar12 + 0x13) = 0x20;
            bVar23 = (int)uVar6 < iVar21;
            puVar12 = puVar11;
            uVar6 = uVar6 + uVar20;
          } while (bVar23);
        }
        *(byte *)puVar11 = 10;
        FUN_0038dc38(appuStack_106c,__s,(byte *)((int)puVar11 + (1 - (int)__s)));
      }
      local_10d8 = local_10d8 + 1;
    } while (param4 != local_10d8);
  }
  FUN_0038dd98(appuStack_106c);
  if (local_1048 != auStack_1040 && local_1048 != (ushort *)0x0) {
    operator_delete__(local_1048);
  }
  uVar13 = 1;
LAB_00389a20:
  FUN_0038de5c(appuStack_106c);
  return uVar13;
}

