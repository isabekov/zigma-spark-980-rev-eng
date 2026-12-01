// rea decompile_all
// name: FUN_000e44f4
// address: 0xe44f4
// body: available
// range: 0xe44f4-0xe4515 inclusive
// range: 0xe4538-0xe4777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_000e44f4(int param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint *puVar6;
  size_t __n;
  uint *puVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  
  iVar10 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  puVar7 = *(uint **)(param_1 + 0x10);
  cVar1 = *(char *)(param_1 + 4);
  switch(*(undefined4 *)(iVar10 + 0xc)) {
  case 0:
  case 6:
  case 0xd:
    if (cVar1 == '\0') {
      uVar9 = (byte)*puVar7 & 0x7f;
      if (((1 < uVar5) && (uVar9 = uVar9 | (*(byte *)((int)puVar7 + 1) & 0x7f) << 7, uVar5 != 2)) &&
         ((uVar9 = uVar9 | (*(byte *)((int)puVar7 + 2) & 0x7f) << 0xe, uVar5 != 3 &&
          (uVar9 = uVar9 | (*(byte *)((int)puVar7 + 3) & 0x7f) << 0x15, uVar5 != 4)))) {
        uVar9 = uVar9 | (uint)(byte)puVar7[1] << 0x1c;
      }
LAB_000e4592:
      *param_2 = uVar9;
      return 1;
    }
    break;
  case 1:
    if (cVar1 == '\0') {
      uVar9 = (byte)*puVar7 & 0x7f;
      if (((1 < uVar5) && (uVar9 = uVar9 | (*(byte *)((int)puVar7 + 1) & 0x7f) << 7, uVar5 != 2)) &&
         ((uVar9 = uVar9 | (*(byte *)((int)puVar7 + 2) & 0x7f) << 0xe, uVar5 != 3 &&
          (uVar9 = uVar9 | (*(byte *)((int)puVar7 + 3) & 0x7f) << 0x15, uVar5 != 4)))) {
        uVar9 = uVar9 | (uint)(byte)puVar7[1] << 0x1c;
      }
      if ((int)(uVar9 << 0x1f) < 0) {
        uVar9 = ~(uVar9 >> 1);
      }
      else {
        uVar9 = uVar9 >> 1;
      }
      goto LAB_000e4592;
    }
    break;
  case 2:
  case 7:
  case 10:
    if (cVar1 == '\x05') {
      *param_2 = *puVar7;
      return 1;
    }
    break;
  case 3:
  case 8:
    if (cVar1 == '\0') {
      uVar11 = FUN_000e16a4(uVar5,puVar7);
      *(undefined8 *)param_2 = uVar11;
      return 1;
    }
    break;
  case 4:
    if (cVar1 == '\0') {
      uVar12 = FUN_000e16a4(uVar5,puVar7);
      uVar9 = (uint)(uVar12 >> 0x21);
      uVar5 = (uint)((int)((uVar12 & 0x100000001) >> 0x20) != 0) << 0x1f | (uint)uVar12 >> 1;
      if ((int)(uVar12 & 0x100000001) != 0) {
        uVar5 = ~uVar5;
        uVar9 = ~uVar9;
      }
      *param_2 = uVar5;
      param_2[1] = uVar9;
      return 1;
    }
    break;
  case 5:
  case 9:
  case 0xb:
    if (cVar1 == '\x01') {
      uVar5 = puVar7[1];
      *param_2 = *puVar7;
      param_2[1] = uVar5;
      return 1;
    }
    break;
  case 0xc:
    if (uVar5 != 0) {
      if ((*puVar7 & 0x7f) == 0) {
        puVar6 = (uint *)(uVar5 + (int)puVar7);
        do {
          puVar7 = (uint *)((int)puVar7 + 1);
          if (puVar7 == puVar6) {
            uVar5 = 0;
            goto LAB_000e45be;
          }
        } while ((*(byte *)puVar7 & 0x7f) == 0);
      }
      uVar5 = 1;
    }
LAB_000e45be:
    *param_2 = uVar5;
    return 1;
  case 0xe:
    if (cVar1 == '\x02') {
      bVar2 = *(byte *)(param_1 + 5);
      if (((param_4 != 0) && (*param_2 != 0)) && (*param_2 != *(uint *)(iVar10 + 0x1c))) {
        (*(code *)param_3[1])(param_3[2]);
      }
      __n = uVar5 - bVar2;
      pvVar4 = (void *)(*(code *)*param_3)(param_3[2],__n + 1);
      *param_2 = (uint)pvVar4;
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,(byte *)((int)puVar7 + (uint)bVar2),__n);
        *(undefined1 *)(*param_2 + __n) = 0;
        return 1;
      }
    }
    break;
  case 0xf:
    if (cVar1 == '\x02') {
      uVar9 = (uint)*(byte *)(param_1 + 5);
      if (((param_4 != 0) && (param_2[1] != 0)) &&
         ((*(int *)(iVar10 + 0x1c) == 0 || (param_2[1] != *(uint *)(*(int *)(iVar10 + 0x1c) + 4)))))
      {
        (*(code *)param_3[1])(param_3[2]);
      }
      if (uVar5 == uVar9) {
        uVar5 = 0;
        param_2[1] = 0;
      }
      else {
        uVar5 = uVar5 - uVar9;
        pvVar4 = (void *)(*(code *)*param_3)(param_3[2],uVar5);
        param_2[1] = (uint)pvVar4;
        if (pvVar4 == (void *)0x0) {
          return 0;
        }
        memcpy(pvVar4,(byte *)((int)puVar7 + uVar9),uVar5);
      }
      goto LAB_000e45be;
    }
    break;
  case 0x10:
    if (cVar1 == '\x02') {
      uVar9 = *(uint *)(iVar10 + 0x1c);
      uVar5 = FUN_000e3708(*(undefined4 *)(iVar10 + 0x18),param_3,uVar5 - *(byte *)(param_1 + 5),
                           (byte *)((int)puVar7 + (uint)*(byte *)(param_1 + 5)));
      bVar8 = false;
      if (param_4 != 0) {
        uVar3 = *param_2;
        if (uVar9 == uVar3 || uVar3 == 0) {
          bVar8 = false;
        }
        else {
          bVar8 = false;
          if (uVar5 != 0) {
            iVar10 = FUN_000e1774(uVar3,uVar5,param_3);
            uVar3 = *param_2;
            bVar8 = iVar10 == 0;
          }
          FUN_000e34f4(uVar3,param_3);
        }
      }
      if (uVar5 == 0) {
        bVar8 = true;
      }
      *param_2 = uVar5;
      return bVar8 ^ 1;
    }
  }
  return 0;
}

