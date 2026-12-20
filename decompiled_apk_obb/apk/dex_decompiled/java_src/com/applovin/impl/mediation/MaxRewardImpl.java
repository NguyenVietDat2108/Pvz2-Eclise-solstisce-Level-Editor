package com.applovin.impl.mediation;
// from classes.dex
public class MaxRewardImpl implements com.applovin.mediation.MaxReward {
    private final java.lang.String a;
    private final int b;

    private <init>(int, java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Reward amount must be greater than or equal to 0"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.MaxRewardImpl->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.MaxRewardImpl->b:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static create(int, java.lang.String):com.applovin.mediation.MaxReward {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.mediation.MaxRewardImpl
        // invoke: com.applovin.impl.mediation.MaxRewardImpl.<init>(int, java.lang.String):void
    }
    public static createDefault():com.applovin.mediation.MaxReward {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // const-string: ""
        // invoke: com.applovin.impl.mediation.MaxRewardImpl.create(int, java.lang.String):com.applovin.mediation.MaxReward
    }
    public final getAmount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxRewardImpl->b:int
    }
    public final getLabel():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxRewardImpl->a:java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "MaxReward{}"
    }
}
