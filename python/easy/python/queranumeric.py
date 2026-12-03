# link https://quera.org/problemset/306545


def queranumeric(order: list[str], words: list[str]) -> list[str]:
    order_map = {ch: i for i, ch in enumerate(order)}
    custom_sorted_words = sorted(
        words, key=lambda word: [order_map.get(ch, len(order_map)) for ch in word]
    )

    return custom_sorted_words
