#!/usr/bin/env ruby

nums = ARGV.map do |a|
    begin
      Integer(a)   # 数値化（"C" や "fun" は例外→nil）
    rescue ArgumentError
      nil
    end
  end.compact
  
  nums.sort.each { |n| puts n }
  