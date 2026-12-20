package com.android.internal.http.multipart;
// SourceFile: PartSource.java from classes.dex
public  abstract interface PartSource {
    public abstract createInputStream():java.io.InputStream {
    }
    public abstract getFileName():java.lang.String {
    }
    public abstract getLength():long {
    }
}
