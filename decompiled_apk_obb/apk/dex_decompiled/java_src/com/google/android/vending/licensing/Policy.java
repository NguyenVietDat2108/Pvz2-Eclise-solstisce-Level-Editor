package com.google.android.vending.licensing;
// SourceFile: Policy.java from classes2.dex
public  abstract interface Policy {
    public static final int LICENSED;
    public static final int NOT_LICENSED;
    public static final int RETRY;

    public abstract allowAccess():boolean {
    }
    public abstract processServerResponse(int, com.google.android.vending.licensing.ResponseData):void {
    }
}
