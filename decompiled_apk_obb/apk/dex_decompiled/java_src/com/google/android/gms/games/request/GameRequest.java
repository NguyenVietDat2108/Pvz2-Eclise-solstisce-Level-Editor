package com.google.android.gms.games.request;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface GameRequest implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final int RECIPIENT_STATUS_ACCEPTED;
    public static final int RECIPIENT_STATUS_PENDING;
    public static final int STATUS_ACCEPTED;
    public static final int STATUS_PENDING;
    public static final int TYPE_ALL;
    public static final int TYPE_GIFT;
    public static final int TYPE_WISH;

    public abstract getCreationTimestamp():long {
    }
    public abstract getData():byte[] {
    }
    public abstract getExpirationTimestamp():long {
    }
    public abstract getGame():com.google.android.gms.games.Game {
    }
    public abstract getRecipientStatus(java.lang.String):int {
    }
    public abstract getRecipients():java.util.List {
    }
    public abstract getRequestId():java.lang.String {
    }
    public abstract getSender():com.google.android.gms.games.Player {
    }
    public abstract getStatus():int {
    }
    public abstract getType():int {
    }
    public abstract isConsumed(java.lang.String):boolean {
    }
}
