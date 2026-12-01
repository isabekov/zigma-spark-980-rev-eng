
undefined4 sys_msg_navigation_recieved(int *param_1)

{
  undefined2 *__s;
  char *__s_00;
  float *pfVar1;
  void *__s_01;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  size_t __size;
  float fVar5;
  
  __size = *param_1 * 4 + 6;
  __s = malloc(__size);
  if (__s == (undefined2 *)0x0) {
    __s_00 = "send_navi: malloc ERROR!";
  }
  else {
    memset(__s,0,__size);
    iVar2 = *param_1;
    iVar4 = 0;
    pfVar1 = (float *)(param_1 + 1);
    puVar3 = __s + 3;
    while( true ) {
      if (iVar4 == iVar2) break;
      iVar4 = iVar4 + 1;
      fVar5 = pfVar1[1];
      *puVar3 = (short)(int)(*pfVar1 * 20.0 * 10.0);
      puVar3[1] = (short)(int)-(fVar5 * 20.0 * 10.0);
      pfVar1 = pfVar1 + 2;
      puVar3 = puVar3 + 2;
    }
    __s[2] = (short)iVar4;
    *__s = (short)DAT_00049e00;
    DAT_00049e00 = DAT_00049e00 + 1;
    __s[1] = 3;
    __s_01 = malloc(__size);
    if (__s_01 != (void *)0x0) {
      memset(__s_01,0,__size);
      path_short_conversion_big(__s,__s_01,0);
      send_conversion_protocol(__s_01,__size,2);
      free(__s_01);
      free(__s);
      return 0;
    }
    free(__s);
    __s_00 = "send_big_path: malloc ERROR!";
  }
  puts(__s_00);
  return 0xffffffff;
}

