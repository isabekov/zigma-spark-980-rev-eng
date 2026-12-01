
void __libc_csu_init(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuVar1;
  int iVar2;
  
  _init(param_1);
  iVar2 = 0;
  do {
    ppuVar1 = &__DT_INIT_ARRAY + iVar2;
    iVar2 = iVar2 + 1;
    (*(code *)*ppuVar1)(param_1,param_2,param_3,*ppuVar1,param_4);
  } while (iVar2 != 1);
  return;
}

