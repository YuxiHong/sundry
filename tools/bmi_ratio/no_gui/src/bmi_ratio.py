import health

while(True):
    hyx = health.Body()
    print('-------------------健康计算器 by Yuxi Hong-------------------')
    hyx.gender_ = input('请输入性别（输入male或者female）：')
    hyx.height_ = int(input('请输入身高（cm）：'))
    hyx.weight_ = int(input('请输入体重（kg）：'))
    hyx.waist_ = int(input('请输入腰围（cm）：'))
    # hyx.PrintIndicBmi()
    # hyx.PrintIndicFatRate()
    hyx.Evaluation()
    if input('是否打印评价标准？（输入Y或者N）：') == 'Y':
        print('|-------------------BMI评价标准-------------------|')
        hyx.PrintIndicBmi()
        print('|-------------------体脂率评价标准-------------------|')
        hyx.PrintIndicFatRate()
    if input('是否继续？（输入Y或者N）：') == 'Y':
        pass
    else:
        break
