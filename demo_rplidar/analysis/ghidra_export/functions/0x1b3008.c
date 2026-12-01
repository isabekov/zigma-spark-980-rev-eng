
int FUN_001b3008(int param_1)

{
  if ((5 < *(uint *)(param_1 + 0x60)) && (*(void **)(param_1 + 0x78) != (void *)0x0)) {
    operator_delete_f71457(*(void **)(param_1 + 0x78));
  }
  if ((5 < *(uint *)(param_1 + 0x4c)) && (*(void **)(param_1 + 0x58) != (void *)0x0)) {
    operator_delete_f71457(*(void **)(param_1 + 0x58));
  }
  if ((5 < *(uint *)(param_1 + 0x2c)) && (*(void **)(param_1 + 0x44) != (void *)0x0)) {
    operator_delete_f71457(*(void **)(param_1 + 0x44));
  }
  if ((5 < *(uint *)(param_1 + 0xc)) && (*(void **)(param_1 + 0x24) != (void *)0x0)) {
    operator_delete_f71457(*(void **)(param_1 + 0x24));
  }
  return param_1;
}

