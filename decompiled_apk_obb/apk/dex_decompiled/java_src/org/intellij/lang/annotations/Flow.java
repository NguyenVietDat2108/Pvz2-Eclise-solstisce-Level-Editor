package org.intellij.lang.annotations;
// SourceFile: Flow.java from classes.dex
public  abstract annotation interface Flow implements java.lang.annotation.Annotation {
    public static final java.lang.String DEFAULT_SOURCE;
    public static final java.lang.String DEFAULT_TARGET;
    public static final java.lang.String RETURN_METHOD_TARGET;
    public static final java.lang.String THIS_SOURCE;
    public static final java.lang.String THIS_TARGET;

    public abstract source():java.lang.String {
    }
    public abstract sourceIsContainer():boolean {
    }
    public abstract target():java.lang.String {
    }
    public abstract targetIsContainer():boolean {
    }
}
