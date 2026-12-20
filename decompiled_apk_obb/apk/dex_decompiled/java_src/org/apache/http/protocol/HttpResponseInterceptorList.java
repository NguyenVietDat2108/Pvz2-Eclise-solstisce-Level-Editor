package org.apache.http.protocol;
// SourceFile: HttpResponseInterceptorList.java from classes.dex
public  abstract interface HttpResponseInterceptorList {
    public abstract addResponseInterceptor(org.apache.http.HttpResponseInterceptor):void {
    }
    public abstract addResponseInterceptor(org.apache.http.HttpResponseInterceptor, int):void {
    }
    public abstract clearResponseInterceptors():void {
    }
    public abstract getResponseInterceptor(int):org.apache.http.HttpResponseInterceptor {
    }
    public abstract getResponseInterceptorCount():int {
    }
    public abstract removeResponseInterceptorByClass(java.lang.Class):void {
    }
    public abstract setInterceptors(java.util.List):void {
    }
}
