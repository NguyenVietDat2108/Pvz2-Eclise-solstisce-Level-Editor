package com.google.firebase.crashlytics.internal.common;
// SourceFile: NativeSessionFile.java from classes2.dex
abstract interface NativeSessionFile {
    public abstract asFilePayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File {
    }
    public abstract getReportsEndpointFilename():java.lang.String {
    }
    public abstract getStream():java.io.InputStream {
    }
}
