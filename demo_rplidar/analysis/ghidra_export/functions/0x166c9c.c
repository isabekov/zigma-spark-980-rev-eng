
void FUN_00166c9c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [4];
  
  local_3c = 0x1d;
  local_38 = (int *)(local_30);
  local_38 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_38,(uint)&local_3c));
  local_30[0] = local_3c;
  *local_38 = 0x7379732f;
  local_38[1] = 0x616c632f;
  local_38[2] = 0x672f7373;
  local_38[3] = 0x2f6f6970;
  local_38[4] = 0x6f697067;
  local_38[5] = 0x2f333631;
  *(char *)(local_38 + 7) = 'e';
  local_38[6] = 0x756c6176;
  local_34 = local_3c;
  *(char *)((int)local_38 + local_3c) = '\0';
  bVar1 = FUN_0004e134((undefined4 *)(&local_38));
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (!bVar1) {
    local_3c = 0x16;
    local_38 = (int *)(local_30);
    local_38 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_38,(uint)&local_3c));
    local_30[0] = local_3c;
    *local_38 = 0x7379732f;
    local_38[1] = 0x616c632f;
    local_38[2] = 0x672f7373;
    local_38[4] = 0x6f707865;
    local_38[3] = 0x2f6f6970;
    *(undefined2 *)(local_38 + 5) = 0x7472;
    local_34 = local_3c;
    *(bool *)((int)local_38 + local_3c) = bVar1;
    FUN_0004bfec((undefined4 *)(&local_38),(char *)("163"),(int)(3));
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    local_3c = 0x21;
    local_38 = (int *)(local_30);
    local_38 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_38,(uint)&local_3c));
    local_30[0] = local_3c;
    piVar5 = (int *)(local_38);
    piVar7 = (int *)((int *)"/sys/class/gpio/gpio163/direction");
    do {
      piVar6 = (int *)(piVar5 + 4);
      iVar2 = piVar7[1];
      iVar3 = piVar7[2];
      iVar4 = piVar7[3];
      bVar1 = piVar7 != (int *)0x3de6b8;
      *piVar5 = *piVar7;
      piVar5[1] = iVar2;
      piVar5[2] = iVar3;
      piVar5[3] = iVar4;
      piVar5 = (int *)(piVar6);
      piVar7 = (int *)(piVar7 + 4);
    } while (bVar1);
    *(char *)piVar6 = 'n';
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    FUN_0004bfec((undefined4 *)(&local_38),(char *)("out"),(int)(3));
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  if (param_2 == 0) {
    pcVar8 = (char *)("0");
  }
  else {
    pcVar8 = (char *)("1");
  }
  local_3c = 0x1d;
  local_38 = (int *)(local_30);
  local_38 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_38,(uint)&local_3c));
  local_30[0] = local_3c;
  *local_38 = 0x7379732f;
  local_38[1] = 0x616c632f;
  local_38[2] = 0x672f7373;
  local_38[3] = 0x2f6f6970;
  local_38[4] = 0x6f697067;
  local_38[5] = 0x2f333631;
  local_38[6] = 0x756c6176;
  *(char *)(local_38 + 7) = 'e';
  local_34 = local_3c;
  *(char *)((int)local_38 + local_3c) = '\0';
  FUN_0004bfec((undefined4 *)(&local_38),(char *)(pcVar8),(int)(1));
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return;
}

