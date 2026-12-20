package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Participant implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final int STATUS_DECLINED;
    public static final int STATUS_FINISHED;
    public static final int STATUS_INVITED;
    public static final int STATUS_JOINED;
    public static final int STATUS_LEFT;
    public static final int STATUS_NOT_INVITED_YET;
    public static final int STATUS_UNRESPONSIVE;

    public abstract getCapabilities():int {
    }
    public abstract getDisplayName():java.lang.String {
    }
    public abstract getDisplayName(android.database.CharArrayBuffer):void {
    }
    public abstract getHiResImageUri():android.net.Uri {
    }
    public abstract getHiResImageUrl():java.lang.String {
    }
    public abstract getIconImageUri():android.net.Uri {
    }
    public abstract getIconImageUrl():java.lang.String {
    }
    public abstract getParticipantId():java.lang.String {
    }
    public abstract getPlayer():com.google.android.gms.games.Player {
    }
    public abstract getResult():com.google.android.gms.games.multiplayer.ParticipantResult {
    }
    public abstract getStatus():int {
    }
    public abstract isConnectedToRoom():boolean {
    }
    public abstract zzdn():java.lang.String {
    }
}
