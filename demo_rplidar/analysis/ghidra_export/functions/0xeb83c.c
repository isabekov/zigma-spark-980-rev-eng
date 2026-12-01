
void FUN_000eb83c(void *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *local_3a90;
  undefined1 *local_3a8c;
  undefined4 local_3a88;
  undefined4 local_3a84;
  undefined4 local_3a80;
  undefined1 auStack_3a70 [3600];
  undefined1 auStack_2c60 [3600];
  undefined1 auStack_1e50 [3596];
  int iStack_1044;
  int local_1040 [30];
  undefined1 auStack_fc8 [120];
  undefined4 local_f50;
  undefined1 local_f4c;
  undefined1 local_f4b;
  float afStack_f40 [900];
  undefined1 auStack_130 [120];
  undefined1 auStack_b8 [120];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  
  local_40 = 0;
  local_3c = 0;
  local_3b = 0;
  memcpy(afStack_f40,param_1,0xe10);
  FUN_000ea99c((float *)(afStack_f40));
  memcpy(auStack_1e50,afStack_f40,0xe10);
  memcpy(local_1040,auStack_130,0x78);
  memcpy(auStack_fc8,auStack_b8,0x78);
  iVar1 = 0;
  local_f50 = local_40;
  piVar4 = (int *)(&iStack_1044);
  iVar3 = 1;
  local_f4c = local_3c;
  local_f4b = local_3b;
  do {
    piVar4 = (int *)(piVar4 + 1);
    puVar2 = (undefined4 *)((undefined4 *)(param_2 + *piVar4 * 4));
    if (iVar1 == 0) {
      *puVar2 = 0x3f800000;
      puVar2[0x1e] = 0;
      puVar2[0x3c] = 0;
LAB_000eb9ec:
      puVar2[0x5a] = 0;
      if (iVar1 == 4) {
        puVar2[0x78] = 0x3f800000;
        puVar2[0x96] = 0;
        puVar2[0xb4] = 0;
        goto LAB_000eba00;
      }
LAB_000ebad6:
      puVar2[0x78] = 0;
      if (iVar1 == 5) {
        puVar2[0x96] = 0x3f800000;
        puVar2[0xb4] = 0;
        puVar2[0xd2] = 0;
        goto LAB_000ebaec;
      }
LAB_000ebc1c:
      puVar2[0x96] = 0;
      if (iVar1 != 6) goto LAB_000eb8e6;
      puVar2[0xb4] = 0x3f800000;
      puVar2[0xd2] = 0;
      puVar2[0xf0] = 0;
LAB_000ebc32:
      puVar2[0x10e] = 0;
      if (iVar1 == 10) {
        puVar2[300] = 0x3f800000;
        puVar2[0x14a] = 0;
        puVar2[0x168] = 0;
        goto LAB_000ebc58;
      }
LAB_000eb900:
      puVar2[300] = 0;
      if (iVar1 == 0xb) {
        puVar2[0x14a] = 0x3f800000;
        puVar2[0x168] = 0;
        puVar2[0x186] = 0;
        goto LAB_000eb926;
      }
LAB_000eba1c:
      puVar2[0x14a] = 0;
      if (iVar1 != 0xc) goto LAB_000ebb0e;
      puVar2[0x168] = 0x3f800000;
      puVar2[0x186] = 0;
      puVar2[0x1a4] = 0;
LAB_000eba40:
      puVar2[0x1c2] = 0;
      if (iVar1 == 0x10) {
        puVar2[0x1e0] = 0x3f800000;
        puVar2[0x1fe] = 0;
        puVar2[0x21c] = 0;
        goto LAB_000eba64;
      }
LAB_000ebb34:
      puVar2[0x1e0] = 0;
      if (iVar1 == 0x11) {
        puVar2[0x1fe] = 0x3f800000;
        puVar2[0x21c] = 0;
        puVar2[0x23a] = 0;
        goto LAB_000ebb5a;
      }
LAB_000ebc7e:
      puVar2[0x1fe] = 0;
      if (iVar1 != 0x12) goto LAB_000eb94c;
      puVar2[0x21c] = 0x3f800000;
      puVar2[0x23a] = 0;
      puVar2[600] = 0;
LAB_000ebca4:
      puVar2[0x276] = 0;
      if (iVar1 == 0x16) {
        puVar2[0x294] = 0x3f800000;
        puVar2[0x2b2] = 0;
        puVar2[0x2d0] = 0;
        goto LAB_000ebcca;
      }
LAB_000eb972:
      puVar2[0x294] = 0;
      if (iVar1 == 0x17) {
        puVar2[0x2b2] = 0x3f800000;
        puVar2[0x2d0] = 0;
        puVar2[0x2ee] = 0;
        goto LAB_000eb998;
      }
LAB_000eba88:
      puVar2[0x2b2] = 0;
      if (iVar1 != 0x18) goto LAB_000ebb80;
      puVar2[0x2d0] = 0x3f800000;
      puVar2[0x2ee] = 0;
      puVar2[0x30c] = 0;
LAB_000ebaac:
      puVar2[0x32a] = 0;
      if (iVar1 != 0x1c) {
LAB_000ebba6:
        puVar2[0x348] = 0;
        if (iVar1 != 0x1d) goto LAB_000eb9b6;
        puVar2[0x366] = 0x3f800000;
LAB_000ebbbe:
        local_3a88 = 0x1e;
        local_3a84 = 0x1e;
        local_3a80 = 0x1e;
        local_3a90 = (undefined1 *)(auStack_3a70);
        local_3a8c = (undefined1 *)(auStack_2c60);
        FUN_000e90e8((uint)(0x1e),(uint)(0x1e),(int)((int)auStack_1e50),(int)(0x1e),(int)(param_2),(uint)(0x1e),(uint *)((uint *)&local_3a90));
        local_3a88 = 0x1e;
        local_3a84 = 0x1e;
        local_3a80 = 0x1e;
        local_3a90 = (undefined1 *)(auStack_3a70);
        local_3a8c = (undefined1 *)(auStack_2c60);
        FUN_000eb1c8((uint)(0x1e),(uint)(0x1e),(int)((int)auStack_1e50),(uint)(0x1e),(int)(param_2),(uint)(0x1e),(uint *)((uint *)&local_3a90));
        return;
      }
      puVar2[0x348] = 0x3f800000;
      puVar2[0x366] = 0;
    }
    else {
      *puVar2 = 0;
      if (iVar1 == 1) {
        puVar2[0x1e] = 0x3f800000;
        puVar2[0x3c] = 0;
        puVar2[0x5a] = 0;
        goto LAB_000ebad6;
      }
      puVar2[0x1e] = 0;
      if (iVar1 == 2) {
        puVar2[0x3c] = 0x3f800000;
        puVar2[0x5a] = 0;
        puVar2[0x78] = 0;
        goto LAB_000ebc1c;
      }
      puVar2[0x3c] = 0;
      if (iVar1 != 3) goto LAB_000eb9ec;
      puVar2[0x5a] = 0x3f800000;
      puVar2[0x78] = 0;
      puVar2[0x96] = 0;
LAB_000eb8e6:
      puVar2[0xb4] = 0;
      if (iVar1 == 7) {
        puVar2[0xd2] = 0x3f800000;
        puVar2[0xf0] = 0;
        puVar2[0x10e] = 0;
        goto LAB_000eb900;
      }
LAB_000eba00:
      puVar2[0xd2] = 0;
      if (iVar1 == 8) {
        puVar2[0xf0] = 0x3f800000;
        puVar2[0x10e] = 0;
        puVar2[300] = 0;
        goto LAB_000eba1c;
      }
LAB_000ebaec:
      puVar2[0xf0] = 0;
      if (iVar1 != 9) goto LAB_000ebc32;
      puVar2[0x10e] = 0x3f800000;
      puVar2[300] = 0;
      puVar2[0x14a] = 0;
LAB_000ebb0e:
      puVar2[0x168] = 0;
      if (iVar1 == 0xd) {
        puVar2[0x186] = 0x3f800000;
        puVar2[0x1a4] = 0;
        puVar2[0x1c2] = 0;
        goto LAB_000ebb34;
      }
LAB_000ebc58:
      puVar2[0x186] = 0;
      if (iVar1 == 0xe) {
        puVar2[0x1a4] = 0x3f800000;
        puVar2[0x1c2] = 0;
        puVar2[0x1e0] = 0;
        goto LAB_000ebc7e;
      }
LAB_000eb926:
      puVar2[0x1a4] = 0;
      if (iVar1 != 0xf) goto LAB_000eba40;
      puVar2[0x1c2] = 0x3f800000;
      puVar2[0x1e0] = 0;
      puVar2[0x1fe] = 0;
LAB_000eb94c:
      puVar2[0x21c] = 0;
      if (iVar1 == 0x13) {
        puVar2[0x23a] = 0x3f800000;
        puVar2[600] = 0;
        puVar2[0x276] = 0;
        goto LAB_000eb972;
      }
LAB_000eba64:
      puVar2[0x23a] = 0;
      if (iVar1 == 0x14) {
        puVar2[600] = 0x3f800000;
        puVar2[0x276] = 0;
        puVar2[0x294] = 0;
        goto LAB_000eba88;
      }
LAB_000ebb5a:
      puVar2[600] = 0;
      if (iVar1 != 0x15) goto LAB_000ebca4;
      puVar2[0x276] = 0x3f800000;
      puVar2[0x294] = 0;
      puVar2[0x2b2] = 0;
LAB_000ebb80:
      puVar2[0x2d0] = 0;
      if (iVar1 == 0x19) {
        puVar2[0x2ee] = 0x3f800000;
        puVar2[0x30c] = 0;
        puVar2[0x32a] = 0;
        goto LAB_000ebba6;
      }
LAB_000ebcca:
      puVar2[0x2ee] = 0;
      if (iVar1 == 0x1a) {
        puVar2[0x30c] = 0x3f800000;
        puVar2[0x32a] = 0;
        puVar2[0x348] = 0;
      }
      else {
LAB_000eb998:
        puVar2[0x30c] = 0;
        if (iVar1 != 0x1b) goto LAB_000ebaac;
        puVar2[0x32a] = 0x3f800000;
        puVar2[0x348] = 0;
      }
LAB_000eb9b6:
      puVar2[0x366] = 0;
      if (iVar3 == 0x1e) goto LAB_000ebbbe;
    }
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 1;
  } while( true );
}

