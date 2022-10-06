class Body:
    def __init__(self):
        self.gender_ = 'male'  # male/female
        self.height_ = 173.0  # 身高/cm
        self.weight_ = 65.0  # 体重/kg
        self.waist_ = 78.0  # 腰围/cm

    # 计算身体质量指数(Body Mass Index, BMI)
    def CalBmi(self):
        return self.weight_/(self.height_/100)**2

    # 计算体脂率
    def CalFatRate(self):
        a = 0.74*self.waist_
        b_bias = {'male': 44.74, 'female': 34.89}
        b = 0.082*self.weight_+b_bias[self.gender_]
        body_fat_mass = a-b
        return body_fat_mass/self.weight_

    # 打印BMI的评价指标
    def PrintIndicBmi(self):
        str_bmi = '指数区间\t评价\t得分\n' +\
            'bmi<18.5\t偏瘦\t3\n'+'18.5<=bmi<24\t健康体重\t5\n' +\
            '24<=bmi<28\t超重\t 3\n'+'28<=bmi<35\t轻度肥胖\t2\n' +\
            '35<=bmi<40\t中度肥胖\t 1\n' + '40<bmi\t重度肥胖\t0\n\n'
        # for i in range(7):
        # print(indicator_bmi[i][0].center(10), indicator_bmi[i][1].center(10),
        # str(indicator_bmi[i][2]).center(10))
        return str_bmi

    # 打印体脂率的评价指标
    def PrintIndicFatRate(self):
        str_fat_rate = '性别\t理想范围\t肥胖界限\n' +\
            '成年男子\t8~12%\t20%\n' +\
            '成年女子\t18~22%\t25%\n\n'
        # for i in range(3):
        # print(indicator_fat_rate[i][0].center(10),
        # indicator_fat_rate[i][1].center(10),
        # indicator_fat_rate[i][2].center(10))
        return str_fat_rate

    # 判断BMI
    def JudgeBmi(self):
        bmi = self.CalBmi()
        if bmi < 18.5:
            quality = '偏瘦'
            score = 3
        elif bmi < 24:
            quality = '健康体重'
            score = 5
        elif bmi < 28:
            quality = '超重'
            score = 3
        elif bmi < 35:
            quality = '轻度肥胖'
            score = 2
        elif bmi < 40:
            quality = '中度肥胖'
            score = 1
        else:
            quality = '重度肥胖'
            score = 0
        return [bmi, quality, score]

    # 判断体脂率
    def JudgeFatRate(self):
        fat_rate = self.CalFatRate()
        if self.gender_ == 'male':
            if fat_rate < 0.08:
                quality = '体脂率低'
            elif fat_rate <= 0.12:
                quality = '理想范围'
            elif fat_rate <= 0.2:
                quality = '体脂率高'
            else:
                quality = '肥胖'
        else:
            if fat_rate < 0.18:
                quality = '体脂率低'
            elif fat_rate <= 0.22:
                quality = '理想范围'
            elif fat_rate <= 0.25:
                quality = '体脂率高'
            else:
                quality = '肥胖'
        return [fat_rate, quality]

    # 最终的评价结果
    def Evaluation(self):
        [bmi, quality, score] = self.JudgeBmi()
        str1 = '\n你的身体质量指数为：{:.2f}，属于{}，得分/满分：{:d}/5'.format(
            bmi, quality, score)
        # print(str1)
        [fat_rate, quality] = self.JudgeFatRate()
        str2 = '你的体脂率为：{:.2f}%，属于{}\n'.format(fat_rate*100, quality)
        # print(str2)
        return [str1, str2]
