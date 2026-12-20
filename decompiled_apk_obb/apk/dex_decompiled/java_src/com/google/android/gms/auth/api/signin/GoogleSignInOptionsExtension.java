package com.google.android.gms.auth.api.signin;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public  abstract interface GoogleSignInOptionsExtension {
    public static final int FITNESS;
    public static final int GAMES;

    public abstract getExtensionType():int {
    }
    public abstract getImpliedScopes():java.util.List {
    }
    public abstract toBundle():android.os.Bundle {
    }
}
