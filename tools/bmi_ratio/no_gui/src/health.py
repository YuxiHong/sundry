class Body:
    def __init__(self):
        self.gender_ = 'male'  # male/female
        self.height_ = 173  # 身高/cm
        self.weight_ = 65  # 体重/kg
        self.waist_ = 78  # 腰围/cm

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
        indicator_bmi = [['指数区间', '评价', '得分'],
                         ['bmi<18.5', '偏瘦', 3], ['18.5<=bmi<24', '健康体重', 5],
                         ['24<=bmi<28', '超重', 3], ['28<=bmi<35', '轻度肥胖', 2],
                         ['35<=bmi<40', '中度肥胖', 1], ['40<bmi', '重度肥胖', 0]]
        for i in range(7):
            print(indicator_bmi[i][0].center(10), indicator_bmi[i][1].center(10),
                  str(indicator_bmi[i][2]).center(10))

    # 打印体脂率的评价指标
    def PrintIndicFatRate(self):
        indicator_fat_rate = [['性别', '理想范围', '肥胖界限'],
                              ['成年男子', '8~12%', '20%'],
                              ['成年女子', '18~22%', '25%']]
        for i in range(3):
            print(indicator_fat_rate[i][0].center(10),
                  indicator_fat_rate[i][1].center(10),
                  indicator_fat_rate[i][2].center(10))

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
        print(
            '\n你的身体质量指数为：{:.2f}，属于{}，得分/满分：{:d}/5'.format(bmi, quality, score))
        [fat_rate, quality] = self.JudgeFatRate()
        print('你的体脂率为：{:.2f}%，属于{}\n'.format(fat_rate*100, quality))