// rea decompile_all
// name: FUN_0021b3d8
// address: 0x21b3d8
// body: available
// range: 0x21b3d8-0x21b8a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0021b3d8(ushort *param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  ushort *__src;
  ushort *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  size_t __n;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  undefined4 *__dest;
  ushort *puVar23;
  bool bVar24;
  bool bVar25;
  undefined4 *local_34;
  
  if (param_1 != (ushort *)0x0) {
    puVar6 = (ushort *)((int)param_1 + param_3);
    puVar3 = (undefined4 *)((int)param_2 + param_4);
    puVar7 = puVar3 + -8;
    if (param_4 == 0) {
      if (param_3 == 1) {
        return (byte *)-(uint)((byte)*param_1 != 0);
      }
    }
    else if (param_3 != 0) {
      puVar10 = (undefined4 *)((int)puVar3 + -7);
      __dest = param_2;
      puVar8 = param_1;
LAB_0021b438:
      do {
        bVar1 = (byte)*puVar8;
        __src = (ushort *)((int)puVar8 + 1);
        __n = (size_t)(bVar1 >> 4);
        if (__n == 0xf) {
          if ((ushort *)((int)puVar6 + -0xf) <= __src) goto LAB_0021b492;
          iVar9 = 0;
          puVar8 = __src;
          do {
            __src = (ushort *)((int)puVar8 + 1);
            uVar2 = *puVar8;
            iVar9 = iVar9 + (uint)(byte)uVar2;
            puVar8 = __src;
          } while (__src < (ushort *)((int)puVar6 + -0xf) && (byte)uVar2 == 0xff);
          __n = iVar9 + 0xf;
          if ((CARRY4((uint)__dest,__n)) ||
             (puVar23 = (ushort *)((int)__src + __n), CARRY4((uint)__src,__n))) goto LAB_0021b492;
LAB_0021b4d6:
          puVar14 = (undefined4 *)((int)__dest + __n);
          if ((puVar3 + -3 < puVar14) || (puVar6 + -4 < puVar23)) {
            bVar24 = puVar3 == puVar14;
            if (puVar14 <= puVar3) {
              bVar24 = puVar6 == puVar23;
            }
            if (bVar24) {
              memmove(__dest,__src,__n);
              return (byte *)((int)puVar14 - (int)param_2);
            }
LAB_0021b492:
            return (byte *)((int)param_1 + (-1 - (int)__src));
          }
          do {
            uVar12 = *(undefined4 *)__src;
            puVar15 = __dest + 2;
            uVar18 = *(undefined4 *)(__src + 2);
            __src = __src + 4;
            *__dest = uVar12;
            __dest[1] = uVar18;
            __dest = puVar15;
          } while (puVar15 < puVar14);
          puVar8 = puVar23 + 1;
          uVar19 = (uint)*puVar23;
          puVar15 = (undefined4 *)((int)puVar14 - uVar19);
        }
        else {
          bVar24 = puVar7 == __dest;
          if (puVar7 >= __dest) {
            bVar24 = puVar6 + -8 == __src;
          }
          if ((puVar7 < __dest || puVar6 + -8 < __src) || bVar24) {
            puVar23 = (ushort *)((int)__src + __n);
            goto LAB_0021b4d6;
          }
          uVar4 = bVar1 & 0xf;
          uVar22 = *(undefined4 *)__src;
          uVar18 = *(undefined4 *)((int)puVar8 + 5);
          puVar14 = (undefined4 *)((int)__dest + __n);
          uVar12 = *(undefined4 *)((int)puVar8 + 0xd);
          __dest[2] = *(undefined4 *)((int)puVar8 + 9);
          *__dest = uVar22;
          __dest[1] = uVar18;
          __dest[3] = uVar12;
          puVar8 = (ushort *)((int)__src + __n) + 1;
          uVar19 = (uint)*(ushort *)((int)__src + __n);
          bVar24 = 0xe < uVar4;
          if (uVar4 != 0xf) {
            bVar24 = 6 < uVar19;
          }
          puVar15 = (undefined4 *)((int)puVar14 - uVar19);
          if (!(!bVar24 || (uVar4 == 0xf || uVar19 == 7))) {
            __src = puVar8;
            if (puVar15 < param_2) goto LAB_0021b492;
            uVar12 = puVar15[1];
            __dest = (undefined4 *)((int)puVar14 + uVar4 + 4);
            *puVar14 = *puVar15;
            puVar14[1] = uVar12;
            uVar12 = puVar15[3];
            puVar14[2] = puVar15[2];
            puVar14[3] = uVar12;
            *(undefined2 *)(puVar14 + 4) = *(undefined2 *)(puVar15 + 4);
            goto LAB_0021b438;
          }
        }
        uVar4 = bVar1 & 0xf;
        if (uVar4 == 0xf) {
          iVar9 = 0;
          do {
            __src = (ushort *)((int)puVar8 + 1);
            uVar2 = *puVar8;
            iVar9 = iVar9 + (uint)(byte)uVar2;
            if (puVar6 + -2 <= __src) goto LAB_0021b492;
            puVar8 = __src;
          } while ((byte)uVar2 == 0xff);
          uVar4 = iVar9 + 0xf;
          if (CARRY4((uint)puVar14,uVar4)) goto LAB_0021b492;
        }
        __src = puVar8;
        if (puVar15 < param_2) goto LAB_0021b492;
        __dest = (undefined4 *)((int)puVar14 + uVar4 + 4);
        if (uVar19 < 8) {
          *(undefined1 *)puVar14 = 0;
          *(undefined1 *)((int)puVar14 + 1) = 0;
          *(undefined1 *)((int)puVar14 + 2) = 0;
          *(undefined1 *)((int)puVar14 + 3) = 0;
          *(undefined1 *)puVar14 = *(undefined1 *)puVar15;
          iVar9 = *(int *)(&DAT_003e8b0c + uVar19 * 4);
          iVar13 = *(int *)(&DAT_003e8aec + uVar19 * 4);
          *(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar15 + 1);
          puVar20 = (undefined4 *)((iVar9 + (int)puVar15) - iVar13);
          *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar15 + 2);
          *(undefined1 *)((int)puVar14 + 3) = *(undefined1 *)((int)puVar15 + 3);
          puVar14[1] = *(undefined4 *)(iVar9 + (int)puVar15);
        }
        else {
          puVar20 = puVar15 + 2;
          uVar12 = puVar15[1];
          *puVar14 = *puVar15;
          puVar14[1] = uVar12;
        }
        puVar15 = puVar14 + 2;
        if (puVar3 + -3 < __dest) {
          if ((undefined4 *)((int)puVar3 + -5) < __dest) goto LAB_0021b492;
          if (puVar15 < puVar10) {
            puVar14 = puVar20;
            puVar17 = puVar15;
            do {
              uVar18 = *puVar14;
              puVar11 = puVar17 + 2;
              uVar12 = puVar14[1];
              puVar14 = puVar14 + 2;
              *puVar17 = uVar18;
              puVar17[1] = uVar12;
              puVar17 = puVar11;
            } while (puVar11 < puVar10);
            puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar10 - (int)puVar15));
            puVar15 = puVar10;
          }
          if (puVar15 < __dest) {
            puVar14 = (undefined4 *)((int)puVar15 + 1);
            if ((uint)((int)__dest - (int)puVar15) < 0xc ||
                puVar20 < puVar15 + 1 && puVar15 < puVar20 + 1) {
              puVar17 = (undefined4 *)((int)__dest + -0x1f);
              bVar25 = &DAT_0000001d < __dest;
              bVar24 = __dest == (undefined4 *)0x1e;
              if ((undefined4 *)0x1e < __dest) {
                bVar25 = puVar14 <= puVar17;
                bVar24 = puVar17 == puVar14;
              }
              puVar14 = puVar20;
              puVar11 = puVar15;
              if (bVar25 && !bVar24) {
                do {
                  puVar15 = puVar11 + 8;
                  puVar20 = puVar14 + 8;
                  puVar5 = (undefined4 *)((int)puVar11 + 0x21);
                  HintPreloadData((undefined1 *)((int)puVar14 + 0x22));
                  HintPreloadData((undefined1 *)((int)puVar11 + 0x22));
                  *(undefined1 *)puVar11 = *(undefined1 *)puVar14;
                  *(undefined1 *)((int)puVar11 + 1) = *(undefined1 *)((int)puVar14 + 1);
                  *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar14 + 2);
                  *(undefined1 *)((int)puVar11 + 3) = *(undefined1 *)((int)puVar14 + 3);
                  *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(puVar14 + 1);
                  *(undefined1 *)((int)puVar11 + 5) = *(undefined1 *)((int)puVar14 + 5);
                  *(undefined1 *)((int)puVar11 + 6) = *(undefined1 *)((int)puVar14 + 6);
                  *(undefined1 *)((int)puVar11 + 7) = *(undefined1 *)((int)puVar14 + 7);
                  *(undefined1 *)(puVar11 + 2) = *(undefined1 *)(puVar14 + 2);
                  *(undefined1 *)((int)puVar11 + 9) = *(undefined1 *)((int)puVar14 + 9);
                  *(undefined1 *)((int)puVar11 + 10) = *(undefined1 *)((int)puVar14 + 10);
                  *(undefined1 *)((int)puVar11 + 0xb) = *(undefined1 *)((int)puVar14 + 0xb);
                  *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(puVar14 + 3);
                  *(undefined1 *)((int)puVar11 + 0xd) = *(undefined1 *)((int)puVar14 + 0xd);
                  *(undefined1 *)((int)puVar11 + 0xe) = *(undefined1 *)((int)puVar14 + 0xe);
                  *(undefined1 *)((int)puVar11 + 0xf) = *(undefined1 *)((int)puVar14 + 0xf);
                  *(undefined1 *)(puVar11 + 4) = *(undefined1 *)(puVar14 + 4);
                  *(undefined1 *)((int)puVar11 + 0x11) = *(undefined1 *)((int)puVar14 + 0x11);
                  *(undefined1 *)((int)puVar11 + 0x12) = *(undefined1 *)((int)puVar14 + 0x12);
                  *(undefined1 *)((int)puVar11 + 0x13) = *(undefined1 *)((int)puVar14 + 0x13);
                  *(undefined1 *)(puVar11 + 5) = *(undefined1 *)(puVar14 + 5);
                  *(undefined1 *)((int)puVar11 + 0x15) = *(undefined1 *)((int)puVar14 + 0x15);
                  *(undefined1 *)((int)puVar11 + 0x16) = *(undefined1 *)((int)puVar14 + 0x16);
                  *(undefined1 *)((int)puVar11 + 0x17) = *(undefined1 *)((int)puVar14 + 0x17);
                  *(undefined1 *)(puVar11 + 6) = *(undefined1 *)(puVar14 + 6);
                  *(undefined1 *)((int)puVar11 + 0x19) = *(undefined1 *)((int)puVar14 + 0x19);
                  *(undefined1 *)((int)puVar11 + 0x1a) = *(undefined1 *)((int)puVar14 + 0x1a);
                  *(undefined1 *)((int)puVar11 + 0x1b) = *(undefined1 *)((int)puVar14 + 0x1b);
                  *(undefined1 *)(puVar11 + 7) = *(undefined1 *)(puVar14 + 7);
                  *(undefined1 *)((int)puVar11 + 0x1d) = *(undefined1 *)((int)puVar14 + 0x1d);
                  *(undefined1 *)((int)puVar11 + 0x1e) = *(undefined1 *)((int)puVar14 + 0x1e);
                  *(undefined1 *)((int)puVar11 + 0x1f) = *(undefined1 *)((int)puVar14 + 0x1f);
                  puVar14 = puVar20;
                  puVar11 = puVar15;
                } while (puVar5 < puVar17);
              }
              do {
                puVar21 = (undefined1 *)((int)puVar20 + 1);
                puVar14 = (undefined4 *)((int)puVar15 + 1);
                *(undefined1 *)puVar15 = *(undefined1 *)puVar20;
                if (__dest <= puVar14) break;
                puVar20 = (undefined4 *)((int)puVar20 + 2);
                puVar15 = (undefined4 *)((int)puVar15 + 2);
                *(undefined1 *)puVar14 = *puVar21;
              } while (puVar15 < __dest);
            }
            else {
              uVar4 = -(int)puVar20 & 3;
              if (uVar4 == 0) {
                puVar14 = puVar15;
                local_34 = puVar20;
              }
              else {
                *(undefined1 *)puVar15 = *(undefined1 *)puVar20;
                local_34 = (undefined4 *)((int)puVar20 + 1);
                if (uVar4 != 1) {
                  *(undefined1 *)((int)puVar15 + 1) = *(undefined1 *)((int)puVar20 + 1);
                  puVar14 = (undefined4 *)((int)puVar15 + 2);
                  local_34 = (undefined4 *)((int)puVar20 + 2);
                  if (uVar4 == 3) {
                    *(undefined1 *)((int)puVar15 + 2) = *(undefined1 *)((int)puVar20 + 2);
                    puVar14 = (undefined4 *)((int)puVar15 + 3);
                    local_34 = (undefined4 *)((int)puVar20 + 3);
                  }
                }
              }
              iVar9 = ((int)__dest - (int)puVar15) - uVar4;
              puVar20 = (undefined4 *)((int)puVar20 + uVar4);
              puVar15 = (undefined4 *)(uVar4 + (int)puVar15);
              uVar4 = iVar9 - 4U >> 2;
              uVar19 = uVar4 + 1;
              iVar13 = uVar19 * 4;
              if (uVar4 - 8 < 0xfffffff6 || uVar4 == 0xfffffffe) {
                uVar4 = (uVar4 - 8 & 0xfffffff8) + 8;
                uVar16 = 0;
                puVar11 = puVar15;
                puVar17 = puVar20;
                do {
                  uVar16 = uVar16 + 8;
                  HintPreloadData(puVar17 + 0x1d);
                  *puVar11 = *puVar17;
                  puVar11[1] = puVar17[1];
                  puVar11[2] = puVar17[2];
                  puVar11[3] = puVar17[3];
                  puVar11[4] = puVar17[4];
                  puVar11[5] = puVar17[5];
                  puVar11[6] = puVar17[6];
                  puVar11[7] = puVar17[7];
                  puVar15 = puVar11 + 8;
                  puVar11 = puVar11 + 8;
                  puVar20 = puVar17 + 8;
                  puVar17 = puVar17 + 8;
                } while (uVar4 != uVar16);
              }
              else {
                uVar4 = 0;
              }
              do {
                uVar4 = uVar4 + 1;
                *puVar15 = *puVar20;
                puVar15 = puVar15 + 1;
                puVar20 = puVar20 + 1;
              } while (uVar4 < uVar19);
              if (((iVar13 != iVar9) &&
                  (*(undefined1 *)(puVar14 + uVar19) = *(undefined1 *)(local_34 + uVar19),
                  (undefined4 *)((int)puVar14 + iVar13 + 1) < __dest)) &&
                 (*(undefined1 *)((int)puVar14 + iVar13 + 1) =
                       *(undefined1 *)((int)local_34 + iVar13 + 1),
                 (undefined4 *)((int)puVar14 + iVar13 + 2) < __dest)) {
                *(undefined1 *)((int)puVar14 + iVar13 + 2) =
                     *(undefined1 *)((int)local_34 + iVar13 + 2);
              }
            }
          }
        }
        else {
          uVar12 = puVar20[1];
          puVar14[2] = *puVar20;
          puVar14[3] = uVar12;
          if (0x10 < uVar4 + 4) {
            puVar14 = puVar14 + 4;
            do {
              puVar15 = puVar14 + 2;
              uVar12 = puVar20[3];
              *puVar14 = puVar20[2];
              puVar14[1] = uVar12;
              puVar14 = puVar15;
              puVar20 = puVar20 + 2;
            } while (puVar15 < __dest);
          }
        }
      } while( true );
    }
  }
  return (byte *)0xffffffff;
}

