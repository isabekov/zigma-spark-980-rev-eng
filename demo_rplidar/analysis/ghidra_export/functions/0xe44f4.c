
byte FUN_000e44f4(int param_1,ulonglong *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  size_t __n;
  byte *pbVar9;
  bool bVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  
  iVar13 = *(int *)(param_1 + 8);
  uVar7 = *(uint *)(param_1 + 0xc);
  pbVar9 = (byte *)(*(byte **)(param_1 + 0x10));
  cVar1 = *(char *)(param_1 + 4);
  switch(*(undefined4 *)(iVar13 + 0xc)) {
  case 0:
  case 6:
  case 0xd:
    if (cVar1 == '\0') {
      uVar12 = *pbVar9 & 0x7f;
      if (((1 < uVar7) && (uVar12 = uVar12 | (pbVar9[1] & 0x7f) << 7, uVar7 != 2)) &&
         ((uVar12 = uVar12 | (pbVar9[2] & 0x7f) << 0xe, uVar7 != 3 &&
          (uVar12 = uVar12 | (pbVar9[3] & 0x7f) << 0x15, uVar7 != 4)))) {
        uVar12 = uVar12 | (uint)pbVar9[4] << 0x1c;
      }
LAB_000e4592:
      *(uint *)param_2 = uVar12;
      return 1;
    }
    break;
  case 1:
    if (cVar1 == '\0') {
      uVar12 = *pbVar9 & 0x7f;
      if (((1 < uVar7) && (uVar12 = uVar12 | (pbVar9[1] & 0x7f) << 7, uVar7 != 2)) &&
         ((uVar12 = uVar12 | (pbVar9[2] & 0x7f) << 0xe, uVar7 != 3 &&
          (uVar12 = uVar12 | (pbVar9[3] & 0x7f) << 0x15, uVar7 != 4)))) {
        uVar12 = uVar12 | (uint)pbVar9[4] << 0x1c;
      }
      if ((int)(uVar12 << 0x1f) < 0) {
        uVar12 = ~(uVar12 >> 1);
      }
      else {
        uVar12 = uVar12 >> 1;
      }
      goto LAB_000e4592;
    }
    break;
  case 2:
  case 7:
  case 10:
    if (cVar1 == '\x05') {
      *(undefined4 *)param_2 = *(undefined4 *)pbVar9;
      return 1;
    }
    break;
  case 3:
  case 8:
    if (cVar1 == '\0') {
      uVar14 = FUN_000e16a4((uint)(uVar7),(byte *)(pbVar9));
      *param_2 = uVar14;
      return 1;
    }
    break;
  case 4:
    if (cVar1 == '\0') {
      uVar14 = FUN_000e16a4((uint)(uVar7),(byte *)(pbVar9));
      uVar12 = (uint)(uVar14 >> 0x21);
      uVar7 = (uint)((uVar14 & 0x100000000) != 0) << 0x1f | (uint)uVar14 >> 1;
      if ((uVar14 & 1) != 0) {
        uVar7 = ~uVar7;
        uVar12 = ~uVar12;
      }
      *(uint *)param_2 = uVar7;
      *(uint *)((int)param_2 + 4) = uVar12;
      return 1;
    }
    break;
  case 5:
  case 9:
  case 0xb:
    if (cVar1 == '\x01') {
      uVar6 = *(undefined4 *)(pbVar9 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)pbVar9;
      *(undefined4 *)((int)param_2 + 4) = uVar6;
      return 1;
    }
    break;
  case 0xc:
    if (uVar7 != 0) {
      if ((*pbVar9 & 0x7f) == 0) {
        pbVar8 = (byte *)(pbVar9 + uVar7);
        do {
          pbVar9 = (byte *)(pbVar9 + 1);
          if (pbVar9 == pbVar8) {
            uVar7 = 0;
            goto LAB_000e45be;
          }
        } while ((*pbVar9 & 0x7f) == 0);
      }
      uVar7 = 1;
    }
LAB_000e45be:
    *(uint *)param_2 = uVar7;
    return 1;
  case 0xe:
    if (cVar1 == '\x02') {
      bVar2 = *(byte *)(param_1 + 5);
      if (((param_4 != 0) && ((int)*param_2 != 0)) && ((int)*param_2 != *(int *)(iVar13 + 0x1c))) {
        (*(code *)param_3[1])(param_3[2]);
      }
      __n = uVar7 - bVar2;
      pvVar5 = (void *)((void *)(*(code *)*param_3)(param_3[2],__n + 1));
      *(void **)param_2 = (void *)(pvVar5);
      if (pvVar5 != (void *)0x0) {
        memcpy(pvVar5,pbVar9 + bVar2,__n);
        *(undefined1 *)((int)*param_2 + __n) = 0;
        return 1;
      }
    }
    break;
  case 0xf:
    if (cVar1 == '\x02') {
      uVar12 = (uint)*(byte *)(param_1 + 5);
      if (((param_4 != 0) && (*(int *)((int)param_2 + 4) != 0)) &&
         ((*(int *)(iVar13 + 0x1c) == 0 ||
          (*(int *)((int)param_2 + 4) != *(int *)(*(int *)(iVar13 + 0x1c) + 4))))) {
        (*(code *)param_3[1])(param_3[2]);
      }
      if (uVar7 == uVar12) {
        uVar7 = 0;
        *(undefined4 *)((int)param_2 + 4) = 0;
      }
      else {
        uVar7 = uVar7 - uVar12;
        pvVar5 = (void *)((void *)(*(code *)*param_3)(param_3[2],uVar7));
        *(void **)((int)param_2 + 4) = (void *)(pvVar5);
        if (pvVar5 == (void *)0x0) {
          return 0;
        }
        memcpy(pvVar5,pbVar9 + uVar12,uVar7);
      }
      goto LAB_000e45be;
    }
    break;
  case 0x10:
    if (cVar1 == '\x02') {
      piVar11 = (int *)(*(int **)(iVar13 + 0x1c));
      piVar3 = (int *)(FUN_000e3708((int)(*(int *)(iVar13 + 0x18)),(undefined4 *)(param_3),(uint)(uVar7 - *(byte *)(param_1 + 5)),
                            (byte *)(pbVar9 + *(byte *)(param_1 + 5))));
      bVar10 = false;
      if (param_4 != 0) {
        piVar4 = (int *)(*(int **)param_2);
        if (piVar11 == piVar4 || piVar4 == (int *)0x0) {
          bVar10 = false;
        }
        else {
          bVar10 = false;
          if (piVar3 != (int *)0x0) {
            iVar13 = FUN_000e1774((int)((int)piVar4),(int *)(piVar3),(undefined4 *)(param_3));
            piVar4 = (int *)(*(int **)param_2);
            bVar10 = iVar13 == 0;
          }
          FUN_000e34f4((int *)(piVar4),(undefined4 *)(param_3));
        }
      }
      if (piVar3 == (int *)0x0) {
        bVar10 = true;
      }
      *(int **)param_2 = (int *)(piVar3);
      return bVar10 ^ 1;
    }
  }
  return 0;
}

