#intro to R
library(tidyverse)
library(summarytools)

#all for trying to fix summarytools
#library(devtools)
#library(gh)
#install.packages("summarytools", type = "source")
#devtools::install_github("dcomtois/summarytools", ref = "dev-current")



setwd("~/Desktop/UCO Sem 2/Data")
iq_lead = read_csv("08 - IQ and Lead.csv")


#Ex. R.1.1
3*19
3-16/2

#Ex. R.1.2
x = 7
x^2 - 3*x + 8

iq_lead = iq_lead |> 
  mutate(YEAR_AVG = (YEAR1 + YEAR2) / 2)

iq_lead = iq_lead |> 
  mutate(AGE_GRP = case_when(AGE < 6 ~ 1,
                             AGE < 11 ~ 2,
                             TRUE ~ 3))

#Feb 13 2024

#example R.1.7
iq_lead |> 
  group_by(LEAD) |>
  descr(IQ_FULL, stats = "common", transpose = T)

#Example R.1.9
hist(iq_lead$IQ_FULL, xlab = "Full IQ Score", main = "Example R.1.9")

#Example R.1.10
boxplot(IQ_FULL ~ LEAD, data = iq_lead, xlab = "Lead Exposure", ylab = "Full IQ Score")
