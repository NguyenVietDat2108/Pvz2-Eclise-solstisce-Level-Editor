package org.apache.http.params;
// SourceFile: HttpParams.java from classes.dex
public  abstract interface HttpParams {
    public abstract copy():org.apache.http.params.HttpParams {
    }
    public abstract getBooleanParameter(java.lang.String, boolean):boolean {
    }
    public abstract getDoubleParameter(java.lang.String, double):double {
    }
    public abstract getIntParameter(java.lang.String, int):int {
    }
    public abstract getLongParameter(java.lang.String, long):long {
    }
    public abstract getParameter(java.lang.String):java.lang.Object {
    }
    public abstract isParameterFalse(java.lang.String):boolean {
    }
    public abstract isParameterTrue(java.lang.String):boolean {
    }
    public abstract removeParameter(java.lang.String):boolean {
    }
    public abstract setBooleanParameter(java.lang.String, boolean):org.apache.http.params.HttpParams {
    }
    public abstract setDoubleParameter(java.lang.String, double):org.apache.http.params.HttpParams {
    }
    public abstract setIntParameter(java.lang.String, int):org.apache.http.params.HttpParams {
    }
    public abstract setLongParameter(java.lang.String, long):org.apache.http.params.HttpParams {
    }
    public abstract setParameter(java.lang.String, java.lang.Object):org.apache.http.params.HttpParams {
    }
}
