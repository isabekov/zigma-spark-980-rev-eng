
void FUN_00122a38(void *param_1,void *param_2,int param_3,undefined1 param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  
  if ((int)param_2 - (int)param_1 < 0x46ec) {
    return;
  }
  if (param_3 != 0) {
    pvVar6 = (void *)(param_2);
LAB_00122a74:
    iVar4 = *(int *)((int)param_1 + 0x7d8);
    param_3 = param_3 + -1;
    pvVar2 = (void *)((void *)(((((int)pvVar6 - (int)param_1 >> 2) * -0x57403d5d) / 2) * 0x42c + (int)param_1
                     ));
    iVar3 = *(int *)((int)pvVar2 + 0x3ac);
    if (iVar4 < 0) {
      if ((iVar4 == iVar3) && (*(int *)((int)param_1 + 0x7dc) < *(int *)((int)pvVar2 + 0x3b0))) {
        iVar5 = *(int *)((int)pvVar6 + -0x80);
LAB_00122ab8:
        if (iVar3 == iVar5) goto LAB_00122b34;
LAB_00122abc:
        if (-1 < iVar4) {
LAB_00122ac0:
          if ((iVar5 < 0) || (iVar4 < iVar5)) goto LAB_00122bf8;
        }
        if ((iVar4 != iVar5) || (*(int *)((int)pvVar6 + -0x7c) <= *(int *)((int)param_1 + 0x7dc))) {
LAB_00122ad2:
          FUN_00122a04((void *)(param_1),(void *)((void *)((int)param_1 + 0x42c)));
          goto LAB_00122ada;
        }
      }
      else {
        iVar5 = *(int *)((int)pvVar6 + -0x80);
joined_r0x00122c50:
        if ((iVar4 == iVar5) && (*(int *)((int)param_1 + 0x7dc) < *(int *)((int)pvVar6 + -0x7c)))
        goto LAB_00122ad2;
        if ((iVar3 < 0) || ((-1 < iVar5 && (iVar5 <= iVar3)))) {
          if ((iVar3 == iVar5) && (*(int *)((int)pvVar2 + 0x3b0) < *(int *)((int)pvVar6 + -0x7c))) {
            pvVar2 = (void *)((void *)((int)pvVar6 + -0x42c));
          }
          goto LAB_00122b40;
        }
      }
LAB_00122bf8:
      pvVar2 = (void *)((void *)((int)pvVar6 + -0x42c));
    }
    else if (iVar3 < 0) {
      iVar5 = *(int *)((int)pvVar6 + -0x80);
      if (iVar3 != iVar5) goto LAB_00122ac0;
LAB_00122b34:
      if (*(int *)((int)pvVar6 + -0x7c) <= *(int *)((int)pvVar2 + 0x3b0)) goto LAB_00122abc;
    }
    else {
      if ((iVar3 <= iVar4) &&
         ((iVar4 != iVar3 || (*(int *)((int)pvVar2 + 0x3b0) <= *(int *)((int)param_1 + 0x7dc))))) {
        iVar5 = *(int *)((int)pvVar6 + -0x80);
        if ((-1 < iVar5) && (iVar5 <= iVar4)) goto joined_r0x00122c50;
        goto LAB_00122ad2;
      }
      iVar5 = *(int *)((int)pvVar6 + -0x80);
      if ((-1 < iVar5) && (iVar5 <= iVar3)) goto LAB_00122ab8;
    }
LAB_00122b40:
    FUN_00122a04((void *)(param_1),(void *)(pvVar2));
LAB_00122ada:
    iVar4 = *(int *)((int)param_1 + 0x3ac);
    pvVar2 = (void *)(pvVar6);
    iVar3 = (int)param_1 + 0x858;
    do {
      iVar5 = *(int *)(iVar3 + -0x80);
      param_2 = (void *)((void *)(iVar3 + -0x42c));
      HintPreloadData(iVar3 + 0x1030);
      if (iVar5 < 0) {
        if (iVar5 == iVar4) {
LAB_00122b8c:
          if (*(int *)(iVar3 + -0x7c) < *(int *)((int)param_1 + 0x3b0)) goto LAB_00122af8;
        }
        pvVar1 = (void *)((void *)((int)pvVar2 + -0x42c));
        if (iVar4 < 0) {
          iVar5 = *(int *)((int)pvVar2 + -0x80);
          pvVar2 = (void *)((void *)((int)pvVar2 + -0x42c));
          while ((iVar4 == iVar5 && (*(int *)((int)param_1 + 0x3b0) < *(int *)((int)pvVar2 + 0x3b0))
                 )) {
            iVar5 = *(int *)((int)pvVar2 + -0x80);
            pvVar2 = (void *)((void *)((int)pvVar2 + -0x42c));
          }
        }
        else {
LAB_00122b1c:
          while( true ) {
            while ((pvVar2 = (void *)(pvVar1), iVar5 = *(int *)((int)pvVar2 + 0x3ac), iVar5 < 0 ||
                   (iVar4 < iVar5))) {
              pvVar1 = (void *)((void *)((int)pvVar2 + -0x42c));
            }
            if ((iVar4 != iVar5) ||
               (*(int *)((int)pvVar2 + 0x3b0) <= *(int *)((int)param_1 + 0x3b0))) break;
            pvVar1 = (void *)((void *)((int)pvVar2 + -0x42c));
          }
        }
        if (pvVar2 <= param_2) goto LAB_00122b9a;
        FUN_00122a04((void *)(param_2),(void *)(pvVar2));
        iVar4 = *(int *)((int)param_1 + 0x3ac);
      }
      else if ((-1 < iVar4) && (iVar4 <= iVar5)) {
        if (iVar5 == iVar4) goto LAB_00122b8c;
        pvVar1 = (void *)((void *)((int)pvVar2 + -0x42c));
        goto LAB_00122b1c;
      }
LAB_00122af8:
      iVar3 = iVar3 + 0x42c;
    } while( true );
  }
  FUN_00101410((int)((int)param_1),(int)((int)param_2));
LAB_00122bce:
  do {
    param_2 = (void *)((void *)((int)param_2 + -0x42c));
    FUN_00101494((void *)(param_1),(int)((int)param_2),(void *)(param_2));
  } while (0x857 < (int)param_2 - (int)param_1);
  return;
LAB_00122b9a:
  FUN_00122a38((void *)(param_2),(void *)(pvVar6),(int)(param_3),(undefined1)(param_4));
  if ((int)param_2 - (int)param_1 < 0x46ec) {
    return;
  }
  pvVar6 = (void *)(param_2);
  if (param_3 == 0) goto code_r0x00122bbe;
  goto LAB_00122a74;
code_r0x00122bbe:
  FUN_00101410((int)((int)param_1),(int)((int)param_2));
  goto LAB_00122bce;
}

