
void FUN_001a4478(uint param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  operator_new(param_1 << 2);
  return;
}

