package com.google.gson;
// SourceFile: ExclusionStrategy.java from classes2.dex
public  abstract interface ExclusionStrategy {
    public abstract shouldSkipClass(java.lang.Class):boolean {
    }
    public abstract shouldSkipField(com.google.gson.FieldAttributes):boolean {
    }
}
