
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014fc18(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  void *__src;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  size_t __size;
  code *pcVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 local_174;
  undefined4 local_170;
  int local_16c;
  int local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  code *local_140 [2];
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file_char a_Stack_100 [80];
  code *local_b0 [5];
  uint local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar7 = hypot;
  pcVar6 = (undefined1 *)(append);
  local_3c = 0;
  local_40 = 0;
  puVar9 = (undefined1 *)(&std__ios__vtable);
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = (undefined1 *)(append);
  *(undefined4 *)((int)local_140 + *(int *)(append + -0xc)) = hypot;
  local_140[1] = (undefined1 *)((code *)0x0);
  std__ios__init((streambuf *)((int)local_140 + *(int *)(pcVar6 + -0xc)));
  puVar10 = (undefined4 *)(&std__ifstream__vtable);
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar1 = std__filebuf__open((filebuf *)local_138,*param_1,0xc,param_1,puVar9,param_1,puVar10);
  if (iVar1 == 0) {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),0);
  }
  if ((local_9c & 5) == 0) {
    std__istream__read((char *)local_140,(int)&local_174);
    param_2[0xc] = local_170;
    param_2[0xb] = local_174;
    puVar4 = (undefined4 *)((undefined4 *)*param_3);
    param_2[0xe] = local_168;
    puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
    param_2[0xd] = local_16c;
    param_2[0xf] = local_164;
    param_3[1] = (int)puVar4;
    if (puVar4 == puVar5) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_160));
      puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
      puVar4 = (undefined4 *)((undefined4 *)param_3[1]);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_160;
      }
      puVar4 = (undefined4 *)(puVar4 + 1);
      param_3[1] = (int)puVar4;
    }
    if (puVar4 == puVar5) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_15c));
      puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
      puVar4 = (undefined4 *)((undefined4 *)param_3[1]);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_15c;
      }
      puVar4 = (undefined4 *)(puVar4 + 1);
      param_3[1] = (int)puVar4;
    }
    if (puVar5 == puVar4) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_158));
      puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
      puVar4 = (undefined4 *)((undefined4 *)param_3[1]);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_158;
      }
      puVar4 = (undefined4 *)(puVar4 + 1);
      param_3[1] = (int)puVar4;
    }
    if (puVar4 == puVar5) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_154));
      puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
      puVar4 = (undefined4 *)((undefined4 *)param_3[1]);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_154;
      }
      puVar4 = (undefined4 *)(puVar4 + 1);
      param_3[1] = (int)puVar4;
    }
    if (puVar4 == puVar5) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_150));
      puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
      puVar4 = (undefined4 *)((undefined4 *)param_3[1]);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_150;
      }
      puVar4 = (undefined4 *)(puVar4 + 1);
      param_3[1] = (int)puVar4;
    }
    if (puVar4 == puVar5) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_14c));
      puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
      puVar4 = (undefined4 *)((undefined4 *)param_3[1]);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_14c;
      }
      puVar4 = (undefined4 *)(puVar4 + 1);
      param_3[1] = (int)puVar4;
    }
    if (puVar4 == puVar5) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_148));
      puVar5 = (undefined4 *)((undefined4 *)param_3[2]);
      puVar4 = (undefined4 *)((undefined4 *)param_3[1]);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_148;
      }
      puVar4 = (undefined4 *)(puVar4 + 1);
      param_3[1] = (int)puVar4;
    }
    if (puVar5 == puVar4) {
      FUN_000a105c((int *)(param_3),(undefined4 *)(&local_144));
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_144;
      }
      param_3[1] = (int)(puVar4 + 1);
    }
    __size = local_168 * local_16c;
    __src = (void *)(malloc(__size));
    std__istream__read((char *)local_140,(int)__src);
    if (__size == 0) {
      pvVar8 = (void *)((void *)0x0);
      pvVar3 = (void *)((void *)0x0);
    }
    else {
      pvVar3 = (void *)(operator_new(__size));
      pvVar8 = (void *)((void *)((int)pvVar3 + __size));
      if (__size != 0) {
        pvVar3 = (void *)(memcpy(pvVar3,__src,__size));
      }
    }
    pvVar2 = (void *)((void *)*param_2);
    param_2[1] = pvVar8;
    param_2[2] = pvVar8;
    *param_2 = pvVar3;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    std__istream__read((char *)local_140,(int)__src);
    if (__size == 0) {
      pvVar8 = (void *)((void *)0x0);
      pvVar3 = (void *)((void *)0x0);
    }
    else {
      pvVar3 = (void *)(operator_new(__size));
      pvVar8 = (void *)((void *)((int)pvVar3 + __size));
      if (__size != 0) {
        pvVar3 = (void *)(memcpy(pvVar3,__src,__size));
      }
    }
    pvVar2 = (void *)((void *)param_2[3]);
    param_2[4] = pvVar8;
    param_2[5] = pvVar8;
    param_2[3] = pvVar3;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    free(__src);
    FUN_000a8684((char *)((char *)local_140));
    iVar1 = std__filebuf__close();
    if (iVar1 == 0) {
      std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                      *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
    }
    pcVar6 = (undefined1 *)(append);
    uVar7 = hypot;
  }
  local_140[0] = (undefined1 *)((code *)(puVar10 + 3));
  local_b0[0] = (undefined1 *)((code *)(puVar10 + 8));
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_140[0] = (undefined1 *)(pcVar6);
  *(undefined4 *)((int)local_140 + *(int *)(pcVar6 + -0xc)) = uVar7;
  local_140[1] = (undefined1 *)((code *)0x0);
  local_b0[0] = (undefined1 *)((code *)(puVar9 + 8));
  std__ios_base___ios_base((ios_base *)local_b0);
  return;
}

