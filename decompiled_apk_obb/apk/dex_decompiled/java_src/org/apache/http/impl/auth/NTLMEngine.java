package org.apache.http.impl.auth;
// SourceFile: NTLMEngine.java from classes.dex
public  abstract interface NTLMEngine {
    public abstract generateType1Msg(java.lang.String, java.lang.String):java.lang.String {
    }
    public abstract generateType3Msg(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String {
    }
}
