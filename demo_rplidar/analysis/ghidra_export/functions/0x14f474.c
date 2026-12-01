
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014f474(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  void *__src;
  void *pvVar3;
  void *pvVar4;
  size_t __size;
  code *pcVar5;
  void *pvVar6;
  undefined4 local_18c;
  undefined4 local_188;
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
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
  
  memset(&local_18c,0,0x4c);
  local_160 = 0xffffffff;
  local_15c = 0xffffffff;
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar1 = hypot;
  pcVar5 = (undefined1 *)(append);
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = (undefined1 *)(pcVar5);
  *(undefined4 *)((int)local_140 + *(int *)(append + -0xc)) = hypot;
  local_140[1] = (undefined1 *)((code *)0x0);
  std__ios__init((streambuf *)((int)local_140 + *(int *)(pcVar5 + -0xc)));
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar2 = std__filebuf__open((filebuf *)local_138,*param_1,0xc);
  if (iVar2 == 0) {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),0);
  }
  if ((local_9c & 5) == 0) {
    std__istream__read((char *)local_140,(int)&local_18c);
    param_2[0xc] = local_188;
    param_2[0xd] = local_184;
    param_2[0xe] = local_180;
    __size = local_180 * local_184;
    param_2[0xb] = local_18c;
    param_2[0xf] = local_17c;
    *param_3 = local_178;
    param_3[1] = uStack_174;
    *param_4 = local_170;
    param_4[1] = uStack_16c;
    *param_5 = local_160;
    param_5[1] = local_15c;
    param_5[2] = uStack_158;
    param_5[3] = uStack_154;
    param_5[4] = local_150;
    param_5[5] = uStack_14c;
    param_5[6] = uStack_148;
    param_5[7] = uStack_144;
    *param_6 = local_168;
    param_6[1] = uStack_164;
    __src = (void *)(malloc(__size));
    std__istream__read((char *)local_140,(int)__src);
    if (__size == 0) {
      pvVar6 = (void *)((void *)0x0);
      pvVar4 = (void *)((void *)0x0);
    }
    else {
      pvVar4 = (void *)(operator_new(__size));
      pvVar6 = (void *)((void *)((int)pvVar4 + __size));
      if (__size != 0) {
        pvVar4 = (void *)(memcpy(pvVar4,__src,__size));
      }
    }
    pvVar3 = (void *)((void *)*param_2);
    param_2[1] = pvVar6;
    param_2[2] = pvVar6;
    *param_2 = pvVar4;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    std__istream__read((char *)local_140,(int)__src);
    if (__size == 0) {
      pvVar6 = (void *)((void *)0x0);
      pvVar4 = (void *)((void *)0x0);
    }
    else {
      pvVar4 = (void *)(operator_new(__size));
      pvVar6 = (void *)((void *)((int)pvVar4 + __size));
      if (__size != 0) {
        pvVar4 = (void *)(memcpy(pvVar4,__src,__size));
      }
    }
    pvVar3 = (void *)((void *)param_2[3]);
    param_2[4] = pvVar6;
    param_2[5] = pvVar6;
    param_2[3] = pvVar4;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    free(__src);
    FUN_000a8684((char *)((char *)local_140));
    iVar2 = std__filebuf__close();
    if (iVar2 == 0) {
      std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                      *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
    }
  }
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_140[0] = (undefined1 *)(pcVar5);
  *(undefined4 *)((int)local_140 + *(int *)(pcVar5 + -0xc)) = uVar1;
  local_140[1] = (undefined1 *)((code *)0x0);
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return;
}

